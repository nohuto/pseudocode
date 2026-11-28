/*
 * XREFs of GetThreadUILanguage @ 0x18003A610
 * Callers:
 *     SetThreadUILanguage @ 0x180038360 (SetThreadUILanguage.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18001A850 (GetUserDefaultUILanguage.c)
 *     NlsStrLenW @ 0x18003AFD8 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  unsigned int v0; // edi
  WCHAR *v1; // rbx
  NTSTATUS ThreadPreferredUILanguages; // esi
  int v3; // r9d
  WCHAR *v4; // r8
  int v5; // edx
  __int16 v6; // cx
  unsigned __int16 v7; // ax
  unsigned int v8; // ecx
  ULONG v10; // r14d
  WCHAR *Heap; // rax
  _BOOL8 v12; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG v15; // [rsp+30h] [rbp-D8h] BYREF
  int v16; // [rsp+34h] [rbp-D4h]
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  ReturnLength = 260;
  v15 = 0;
  NumberOfLanguages = 0;
  v16 = 0;
  LOWORD(v0) = 0;
  v1 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v10 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v1 = Heap;
      if ( Heap )
      {
        v15 = v10;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v15);
      }
      LOWORD(v0) = v16;
    }
  }
  else
  {
    v1 = Languages;
  }
  if ( !NumberOfLanguages || !v1 || ThreadPreferredUILanguages < 0 )
    goto LABEL_29;
  v3 = NlsStrLenW(v1);
  v4 = v1;
  if ( !v3 || !*v1 )
  {
    LODWORD(v12) = 0;
LABEL_28:
    if ( v12 )
      goto LABEL_14;
LABEL_29:
    LOWORD(v0) = GetUserDefaultUILanguage();
    goto LABEL_14;
  }
  v0 = 0;
  v5 = 0;
  if ( v3 == -1 )
    v3 = 11;
  if ( v3 > 0 )
  {
    do
    {
      v6 = *v4++;
      v7 = v6 - 48;
      if ( (unsigned __int16)(v6 - 48) > 9u )
      {
        if ( (unsigned __int16)(v6 - 65) > 5u )
        {
          if ( (unsigned __int16)(v6 - 97) > 5u )
          {
            v12 = v6 == 0;
            goto LABEL_28;
          }
          v7 = v6 - 87;
        }
        else
        {
          v7 = v6 - 55;
        }
      }
      v8 = v0;
      v0 = v7 | (16 * v0);
      if ( v0 < v8 )
        goto LABEL_29;
      ++v5;
    }
    while ( v5 < v3 );
  }
LABEL_14:
  if ( v1 && v1 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v0;
}
