/*
 * XREFs of sub_18033B430 @ 0x18033B430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18033B430(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IUnknown *punk,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT result; // eax
  _QWORD *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v12[4]; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 92) = a2;
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 120) = a6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  v12[0] = 1;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)a7;
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a7 + 16);
  v11 = (a1 + 8) & -(__int64)(a1 != 0);
  sub_18001DEC0((__int64 *)(a1 + 152));
  result = sub_180028A98((__int64 *)(a1 + 152), (__int64)&stru_1805FE180, &v11, v12);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 112) = a8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v10 = sub_1800A86B0(64);
    *(_QWORD *)(a1 + 160) = v10;
    if ( v10 )
      return SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 104));
    else
      return -2147024882;
  }
  return result;
}
