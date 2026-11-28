/*
 * XREFs of ?GetLocationMasterSwitch@@YAJPEAH@Z @ 0x180060298
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180060124 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetLocationMasterSwitch(int *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  HRESULT v5; // eax
  _QWORD *v6; // rcx
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  v10 = 0;
  if ( !a1 )
  {
    v2 = -2147024809;
    v3 = 2147942487LL;
    v4 = 189LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)v3,
      ppv);
    goto LABEL_10;
  }
  *a1 = 0;
  v5 = CoCreateInstance(
         &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
         0LL,
         4u,
         &GUID_bb31bcf1_230a_4bea_abef_26a3887f122a,
         &v11);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 196LL;
LABEL_7:
    v3 = (unsigned int)v5;
    goto LABEL_8;
  }
  v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v11 + 104LL))(v11, &v10);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 198LL;
    goto LABEL_7;
  }
  *a1 = v10;
  v2 = 0;
LABEL_10:
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v6 + 16LL))(v6, *v6);
  }
  return v2;
}
