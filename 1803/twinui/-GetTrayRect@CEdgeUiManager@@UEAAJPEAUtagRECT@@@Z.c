/*
 * XREFs of ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180181630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18009C708 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::GetTrayRect(const RECT *this, struct tagRECT *a2)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // edi
  __int64 v7; // rdx
  LONG right; // ecx
  LONG v9; // ecx
  LONG v10; // ecx
  LONG bottom; // eax
  LONG left; // eax
  LONG top; // eax
  struct tagRECT v14; // [rsp+20h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !SetRectEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1481LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( IsRectEmpty(this + 8) )
    return 0LL;
  ppvOut = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         *(IUnknown **)&this[-8].right,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1492LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1493LL;
    goto LABEL_8;
  }
  right = this[26].right;
  if ( !right )
  {
    *(_QWORD *)&v14.left = v16;
    left = this[8].left;
    goto LABEL_19;
  }
  v9 = right - 1;
  if ( !v9 )
  {
    *(_QWORD *)&v14.left = v16;
    v14.right = v17;
    top = this[8].top;
LABEL_20:
    v14.bottom = top;
    *a2 = v14;
    goto LABEL_21;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14.left = this[8].right;
    bottom = HIDWORD(v16);
    goto LABEL_15;
  }
  if ( v10 == 1 )
  {
    v14.left = v16;
    bottom = this[8].bottom;
LABEL_15:
    v14.top = bottom;
    left = v17;
LABEL_19:
    v14.right = left;
    top = HIDWORD(v17);
    goto LABEL_20;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    1514LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
