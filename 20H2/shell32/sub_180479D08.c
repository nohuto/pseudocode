/*
 * XREFs of sub_180479D08 @ 0x180479D08
 * Callers:
 *     sub_18031BE30 @ 0x18031BE30 (sub_18031BE30.c)
 *     sub_1803AC9B0 @ 0x1803AC9B0 (sub_1803AC9B0.c)
 *     sub_1804799A8 @ 0x1804799A8 (sub_1804799A8.c)
 *     sub_180479E40 @ 0x180479E40 (sub_180479E40.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180479D08(
        int (__fastcall ***a1)(_QWORD, void *, __int64 *),
        int *a2,
        _WORD *a3,
        unsigned int a4)
{
  __int64 v4; // rbp
  unsigned int v7; // esi
  int FeatureStateFromDescriptorW; // eax
  bool v9; // zf
  int v10; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  int v14; // [rsp+30h] [rbp-38h] BYREF

  v4 = a4;
  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  v7 = 0;
  if ( (**a1)(a1, &unk_180604318, &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v14) >= 0 && (v14 & 0x1000) != 0 )
    {
      v7 = 1;
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v13 + 32LL))(v13, 2684354566LL, &hMem) >= 0 )
      {
        if ( a2 )
        {
          FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW((char *)hMem + 268);
          if ( FeatureStateFromDescriptorW < 0 || (v9 = FeatureStateFromDescriptorW == 2, v10 = 1, v9) )
            v10 = 0;
          *a2 = v10;
        }
        if ( a3 )
          sub_180055790(a3, v4, (__int64)hMem + 268);
        LocalFree(hMem);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v7;
}
