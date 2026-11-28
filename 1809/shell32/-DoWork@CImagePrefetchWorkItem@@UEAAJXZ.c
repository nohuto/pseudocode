/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802B48B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180020F94 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1802B63B0 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802B66FC (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x1802B6974 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1802B6D2C (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rdx
  __int64 v5; // rcx
  HRESULT TargetILAndLoadSize; // edi
  __int64 v7; // r8
  int v8; // edx
  int *v9; // rsi
  struct tagRECT v10; // xmm0
  struct tagRECT v11; // xmm0
  int ShouldContinue; // eax
  int *v13; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v19; // [rsp+50h] [rbp-20h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_ItemThumbnail_Prefetch_Start, a3);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(0LL, v4, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v8 = *((_DWORD *)this + 31);
    v9 = (int *)((char *)this + 128);
    *(_QWORD *)&v18.left = 0LL;
    *(_QWORD *)&v18.right = 0LL;
    if ( v8 > *((_DWORD *)this + 25) || *v9 > *((_DWORD *)this + 26) )
    {
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v8,
                              *v9,
                              (unsigned int *)pszPath,
                              (int *)this + 36,
                              0LL);
      if ( TargetILAndLoadSize >= 0 )
      {
        TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(
                                this,
                                1,
                                ppv,
                                *(unsigned int *)pszPath,
                                *((_DWORD *)this + 36));
        if ( TargetILAndLoadSize >= 0 )
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &v18);
          if ( TargetILAndLoadSize >= 0 )
          {
            v11 = v18;
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(struct tagRECT *)((char *)this + 108) = v11;
          }
        }
      }
    }
    else
    {
      v10 = *(struct tagRECT *)((char *)this + 108);
      TargetILAndLoadSize = 0;
      *((_DWORD *)this + 35) = 1;
      v18 = v10;
    }
    ShouldContinue = CFrameWorkItem::_ShouldContinue(this);
    v5 = 2147500036LL;
    if ( !ShouldContinue )
      TargetILAndLoadSize = -2147467260;
    if ( TargetILAndLoadSize >= 0 )
    {
      *(_DWORD *)pszPath = *((_DWORD *)this + 31);
      v16 = *v9;
      v19 = v18;
      CalculateAspectRatio(pszPath);
      v13 = (int *)((char *)this + 148);
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v19.right - v19.left,
                              v19.bottom - v19.top,
                              (unsigned int *)pszPath,
                              (int *)this + 37,
                              (int *)this + 38);
      if ( TargetILAndLoadSize >= 0 )
      {
        if ( *v13 == *((_DWORD *)this + 36) )
        {
          *((_DWORD *)this + 36) = 0;
          *((_DWORD *)this + 35) = 1;
          CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
        }
        else
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v13);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&Shell32_ItemThumbnail_Prefetch_Stop, v7);
  *((_DWORD *)this + 39) = TargetILAndLoadSize >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}
