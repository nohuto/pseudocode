/*
 * XREFs of GetThreadUILanguage @ 0x18001AF00
 * Callers:
 *     SetThreadUILanguage @ 0x18001A9D0 (SetThreadUILanguage.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180013450 (GetUserDefaultUILanguage.c)
 *     NlsStrLenW @ 0x18001CC1C (NlsStrLenW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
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
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  ReturnLength = 260;
  v15 = 0;
  NumberOfLanguages = 0;
  v0 = 0;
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
    }
  }
  else
  {
    v1 = Languages;
  }
  if ( !NumberOfLanguages || !v1 || ThreadPreferredUILanguages < 0 )
    goto LABEL_28;
  v3 = NlsStrLenW(v1);
  v4 = v1;
  if ( !v3 || !*v1 )
  {
    LODWORD(v12) = 0;
LABEL_27:
    if ( v12 )
      goto LABEL_14;
LABEL_28:
    LOWORD(v0) = GetUserDefaultUILanguage();
    goto LABEL_14;
  }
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
            goto LABEL_27;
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
        goto LABEL_28;
      ++v5;
    }
    while ( v5 < v3 );
  }
LABEL_14:
  if ( v1 && v1 != Languages )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return v0;
}
