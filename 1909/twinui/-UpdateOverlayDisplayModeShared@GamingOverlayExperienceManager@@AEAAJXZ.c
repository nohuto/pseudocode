/*
 * XREFs of ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800AAEE0
 * Callers:
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800AAE88 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800AAEB4 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x18004B8FC (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ??B?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800B9D30 (--B-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBool.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_230309e0badc6f02105b4f3a5ad61472___ @ 0x1800C0534 (Windows--Internal--ComTaskPool--QueueTask__lambda_230309e0badc6f02105b4f3a5ad61472___.c)
 *     _lambda_230309e0badc6f02105b4f3a5ad61472_::_lambda_230309e0badc6f02105b4f3a5ad61472_ @ 0x1800C05EC (_lambda_230309e0badc6f02105b4f3a5ad61472_--_lambda_230309e0badc6f02105b4f3a5ad61472_.c)
 *     _lambda_230309e0badc6f02105b4f3a5ad61472_::__lambda_230309e0badc6f02105b4f3a5ad61472_ @ 0x1800C060C (_lambda_230309e0badc6f02105b4f3a5ad61472_--__lambda_230309e0badc6f02105b4f3a5ad61472_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??1?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18024B6B8 (--1-$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(GamingOverlayExperienceManager *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // edi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  GamingOverlayExperienceManager *v17; // [rsp+40h] [rbp+8h] BYREF
  char v18; // [rsp+48h] [rbp+10h] BYREF

  v17 = this;
  if ( this )
  {
    v2 = *((_QWORD *)this + 23);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 23, v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v2 + 16));
  }
LABEL_8:
  v4 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode((__int64)this);
  if ( *((_BYTE *)this + 1152) )
  {
    if ( v4 != 2 )
    {
      v5 = *((_QWORD *)this + 25);
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 48LL))(v5, 4LL);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = (unsigned int)v6;
          v9 = 3210LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)v8);
          goto LABEL_20;
        }
        if ( (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator int Microsoft::WRL::Details::BoolStruct::*((char *)this + 240) != -1 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 104LL))(
                  *((_QWORD *)this + 25),
                  *v10);
          v7 = v11;
          if ( v11 < 0 )
          {
            v8 = (unsigned int)v11;
            v9 = 3214LL;
            goto LABEL_19;
          }
        }
        *((_BYTE *)this + 1152) = 0;
      }
    }
  }
  v12 = lambda_230309e0badc6f02105b4f3a5ad61472_::_lambda_230309e0badc6f02105b4f3a5ad61472_(&v18, &v17);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_230309e0badc6f02105b4f3a5ad61472___(
         v14,
         v13,
         *((unsigned int *)this + 287),
         v12,
         -2LL);
  lambda_230309e0badc6f02105b4f3a5ad61472_::__lambda_230309e0badc6f02105b4f3a5ad61472_(&v18);
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 3224LL;
    goto LABEL_19;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::~ComPtr<GamingOverlayExperienceManager>(&v17);
  return (unsigned int)v7;
}
