/*
 * XREFs of sub_14007E100 @ 0x14007E100
 * Callers:
 *     sub_140069DCC @ 0x140069DCC (sub_140069DCC.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14007DFC8 @ 0x14007DFC8 (sub_14007DFC8.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

__int64 sub_14007E100()
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 1;
  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  v1 = L"Cmdline";
  if ( !dword_1400AB500 )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400AB514 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)sub_14007DFC8(v1, Data, 0x104u, 0LL) || !*(_WORD *)Data )
    return 0;
  return v0;
}
