/*
 * XREFs of ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18025042C
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18025767C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_63f0881e7e55361a0638c93d39e3d8ac___ @ 0x1800A968C (Windows--Internal--ComTaskPool--QueueTask__lambda_63f0881e7e55361a0638c93d39e3d8ac___.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  *a2 = 0LL;
  v6[0] = &v8;
  v8 = -2147023741;
  v6[2] = &v9;
  v6[1] = a1;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_63f0881e7e55361a0638c93d39e3d8ac___(
         a1,
         (__int64)a2,
         a3,
         (__int64)v6);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 3028LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)v3);
    return v3;
  }
  v3 = v8;
  if ( v8 == -2147023741 )
    return 2147943555LL;
  if ( v8 < 0 )
  {
    v4 = 3033LL;
    goto LABEL_7;
  }
  return v3;
}
