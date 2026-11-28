/*
 * XREFs of sub_1803D0F74 @ 0x1803D0F74
 * Callers:
 *     sub_180101618 @ 0x180101618 (sub_180101618.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180101840 @ 0x180101840 (sub_180101840.c)
 *     sub_180101990 @ 0x180101990 (sub_180101990.c)
 *     sub_180101C30 @ 0x180101C30 (sub_180101C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D0A88 @ 0x1803D0A88 (sub_1803D0A88.c)
 *     sub_1803D0C60 @ 0x1803D0C60 (sub_1803D0C60.c)
 *     sub_1803D1140 @ 0x1803D1140 (sub_1803D1140.c)
 *     sub_1803D1364 @ 0x1803D1364 (sub_1803D1364.c)
 *     sub_1803D15B8 @ 0x1803D15B8 (sub_1803D15B8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803D0F74(_QWORD *a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // r8
  unsigned int v6; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v11 = 0LL;
  punk = 0LL;
  if ( (int)sub_1803D1364(a1, a2, a3, &punk) >= 0 )
  {
    IUnknown_QueryService(punk, &IID_IShellFolderViewCB, &stru_18060DB80, &ppvOut);
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl[1].Release)(punk, &stru_1805F47A8, &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &unk_18060F180,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, IUnknown *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
          v9,
          a2,
          &stru_1805FF518,
          &v11);
      sub_1800E2310(&v9);
    }
    sub_1800E2310(&v10);
  }
  sub_180101990(a1, a2);
  if ( ppvOut )
    sub_1803D1140(a1);
  sub_1803D0C60((__int64)a1, (__int64)a2, v5);
  if ( v11 )
    sub_180101C30((__int64)a1, v11);
  sub_1803D15B8(a1);
  sub_1803D0A88((__int64)a1);
  sub_180101840(a1, a2);
  v6 = (unsigned int)a1[10] == 0 ? 0x80004005 : 0;
  sub_1800E2310((__int64 *)&punk);
  sub_1800E2310(&v11);
  sub_1800E2310((__int64 *)&ppvOut);
  return v6;
}
