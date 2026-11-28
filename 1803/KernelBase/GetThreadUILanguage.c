/*
 * XREFs of GetThreadUILanguage @ 0x180010BE0
 * Callers:
 *     SetThreadUILanguage @ 0x1800109A0 (SetThreadUILanguage.c)
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     GetUserDefaultUILanguage @ 0x18001C180 (GetUserDefaultUILanguage.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

LANGID __stdcall GetThreadUILanguage()
{
  unsigned int v0; // edi
  WCHAR *v1; // rbx
  __int64 v2; // rdx
  NTSTATUS ThreadPreferredUILanguages; // esi
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // r9d
  WCHAR *v7; // r8
  int v8; // edx
  __int16 v9; // cx
  unsigned __int16 v10; // ax
  unsigned int v11; // ecx
  ULONG v13; // r14d
  WCHAR *Heap; // rax
  _BOOL8 v15; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG v18; // [rsp+30h] [rbp-D8h] BYREF
  int v19; // [rsp+34h] [rbp-D4h]
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  ReturnLength = 260;
  v18 = 0;
  NumberOfLanguages = 0;
  v19 = 0;
  LOWORD(v0) = 0;
  v1 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v13 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v1 = Heap;
      if ( Heap )
      {
        v18 = v13;
        ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x34u, &NumberOfLanguages, Heap, &v18);
      }
      LOWORD(v0) = v19;
    }
  }
  else
  {
    v1 = Languages;
  }
  if ( !NumberOfLanguages || !v1 || ThreadPreferredUILanguages < 0 )
    goto LABEL_29;
  v6 = NlsStrLenW(v1, v2, v4, v5);
  v7 = v1;
  if ( !v6 || !*v1 )
  {
    LODWORD(v15) = 0;
LABEL_28:
    if ( v15 )
      goto LABEL_14;
LABEL_29:
    LOWORD(v0) = GetUserDefaultUILanguage();
    goto LABEL_14;
  }
  v0 = 0;
  v8 = 0;
  if ( v6 == -1 )
    v6 = 11;
  if ( v6 > 0 )
  {
    do
    {
      v9 = *v7++;
      v10 = v9 - 48;
      if ( (unsigned __int16)(v9 - 48) > 9u )
      {
        if ( (unsigned __int16)(v9 - 65) > 5u )
        {
          if ( (unsigned __int16)(v9 - 97) > 5u )
          {
            v15 = v9 == 0;
            goto LABEL_28;
          }
          v10 = v9 - 87;
        }
        else
        {
          v10 = v9 - 55;
        }
      }
      v11 = v0;
      v0 = v10 | (16 * v0);
      if ( v0 < v11 )
        goto LABEL_29;
      ++v8;
    }
    while ( v8 < v6 );
  }
LABEL_14:
  if ( v1 && v1 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v0;
}
