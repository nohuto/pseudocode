/*
 * XREFs of sub_1804995E0 @ 0x1804995E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049977C @ 0x18049977C (sub_18049977C.c)
 *     sub_180499BE0 @ 0x180499BE0 (sub_180499BE0.c)
 *     sub_18049A854 @ 0x18049A854 (sub_18049A854.c)
 */

__int64 __fastcall sub_1804995E0(__int64 a1, unsigned __int64 a2)
{
  unsigned int v5; // esi
  HKEY v6; // rcx
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  v5 = -2147024809;
  if ( a2 >= 0x100000 && a2 <= sub_180499BE0(a1) )
  {
    sub_18049977C(a1);
    if ( a2 < *(_QWORD *)(a1 + 88) )
    {
      v6 = *(HKEY *)(a1 + 72);
      *(_DWORD *)Data = 1;
      RegSetValueExW(v6, L"NeedToPurge", 0, 4u, Data, 4u);
    }
    *(_QWORD *)(a1 + 88) = a2;
    sub_18049A854(a1, (unsigned int)(a2 >> 20), L"MaxCapacity");
    return 0;
  }
  return v5;
}
