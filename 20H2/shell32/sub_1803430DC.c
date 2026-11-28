/*
 * XREFs of sub_1803430DC @ 0x1803430DC
 * Callers:
 *     sub_180344FE0 @ 0x180344FE0 (sub_180344FE0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340EEC @ 0x180340EEC (sub_180340EEC.c)
 */

__int64 __fastcall sub_1803430DC(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), IUnknown *a2, IBindCtx *a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  LPBC v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[132]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  if ( (**a1)(a1, &stru_180635920, &v12) < 0 )
  {
    if ( (**a1)(a1, &stru_1805FCC08, &v10) < 0 )
      return (unsigned int)v6;
    memset(pv, 0, sizeof(pv));
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, pv) < 0 )
    {
      v7 = -1;
      pv[131] = (LPVOID)-1LL;
    }
    else
    {
      v7 = HIDWORD(pv[131]);
      if ( HIDWORD(pv[131]) != -1 && (WORD2(pv[131]) & 0x4000) != 0 )
      {
        sub_1800B6BDC((volatile __int64 *)pv, 0LL);
        v7 = HIDWORD(pv[131]);
        LOWORD(pv[1]) = 0;
        LOWORD(pv[66]) = 0;
      }
    }
    if ( !pv[0] && (v7 == -1 || (v7 & 0x4000) == 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v10 + 40LL))(v10, &ppidl);
      if ( v6 < 0 )
      {
LABEL_23:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        return (unsigned int)v6;
      }
      pv[0] = ppidl;
    }
    v6 = SHGetIDListFromObject(a2, &ppidl);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))a2->lpVtbl->QueryInterface)(a2, &unk_1805F4690, &v15);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v15 + 32LL))(
               v15,
               0LL,
               &v14,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = sub_180340EEC(a3, v8, v14, &v13);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, LPBC, LPITEMIDLIST, LPVOID *))(*(_QWORD *)v10 + 48LL))(
                   v10,
                   v13,
                   ppidl,
                   pv);
            ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      CoTaskMemFree(ppidl);
    }
    CoTaskMemFree(pv[0]);
    goto LABEL_23;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v12 + 24LL))(v12, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v6;
}
