/*
 * XREFs of sub_1800E93E8 @ 0x1800E93E8
 * Callers:
 *     sub_1800E92DC @ 0x1800E92DC (sub_1800E92DC.c)
 * Callees:
 *     sub_1800E97CC @ 0x1800E97CC (sub_1800E97CC.c)
 *     sub_1800E99B8 @ 0x1800E99B8 (sub_1800E99B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E93E8(__int64 a1, PROPVARIANT *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( *(_DWORD *)(a1 + 16) == 4 )
  {
    v4 = *(_QWORD *)a1 - 0x10684FF9F29F85E0LL;
    if ( *(_QWORD *)a1 == 0x10684FF9F29F85E0LL )
      v4 = *(_QWORD *)(a1 + 8) + 0x264CD8D4FFF76E55LL;
    if ( !v4 )
      return (unsigned int)sub_1800E99B8(a2);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 16) == 12 )
    {
      v7 = *(_QWORD *)a1 - 0x10684FF9F29F85E0LL;
      if ( *(_QWORD *)a1 == 0x10684FF9F29F85E0LL )
        v7 = *(_QWORD *)(a1 + 8) + 0x264CD8D4FFF76E55LL;
      if ( !v7 )
        goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 16) == 36867 )
    {
      v8 = *(_QWORD *)a1 - 0x4D31013514B81DA1LL;
      if ( *(_QWORD *)a1 == 0x4D31013514B81DA1LL )
        v8 = *(_QWORD *)(a1 + 8) + 0x66E598364093266ALL;
      if ( !v8 )
      {
LABEL_12:
        GetSystemTime(&SystemTime);
        return (unsigned int)sub_1800E97CC(&SystemTime, 256LL, 257LL, a2);
      }
    }
  }
  return v3;
}
