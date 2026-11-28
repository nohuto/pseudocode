/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18025D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800126CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x18025EC64 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x18025EF88 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x18025F1E8 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18025F560 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this)
{
  const ITEMIDLIST *v2; // rdx
  __int64 v3; // rcx
  HRESULT TargetILAndLoadSize; // edi
  int v5; // edx
  int *v6; // rsi
  struct tagRECT v7; // xmm0
  struct tagRECT v8; // xmm0
  int ShouldContinue; // eax
  int *v10; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v15; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v16; // [rsp+50h] [rbp-20h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_ItemThumbnail_Prefetch_Start);
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(0LL, v2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v5 = *((_DWORD *)this + 31);
    v6 = (int *)((char *)this + 128);
    *(_QWORD *)&v15.left = 0LL;
    *(_QWORD *)&v15.right = 0LL;
    if ( v5 > *((_DWORD *)this + 25) || *v6 > *((_DWORD *)this + 26) )
    {
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v5,
                              *v6,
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
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &v15);
          if ( TargetILAndLoadSize >= 0 )
          {
            v8 = v15;
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(struct tagRECT *)((char *)this + 108) = v8;
          }
        }
      }
    }
    else
    {
      v7 = *(struct tagRECT *)((char *)this + 108);
      TargetILAndLoadSize = 0;
      *((_DWORD *)this + 35) = 1;
      v15 = v7;
    }
    ShouldContinue = CFrameWorkItem::_ShouldContinue(this);
    v3 = 2147500036LL;
    if ( !ShouldContinue )
      TargetILAndLoadSize = -2147467260;
    if ( TargetILAndLoadSize >= 0 )
    {
      *(_DWORD *)pszPath = *((_DWORD *)this + 31);
      v13 = *v6;
      v16 = v15;
      CalculateAspectRatio(pszPath);
      v10 = (int *)((char *)this + 148);
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v16.right - v16.left,
                              v16.bottom - v16.top,
                              (unsigned int *)pszPath,
                              (int *)this + 37,
                              (int *)this + 38);
      if ( TargetILAndLoadSize >= 0 )
      {
        if ( *v10 == *((_DWORD *)this + 36) )
        {
          *((_DWORD *)this + 36) = 0;
          *((_DWORD *)this + 35) = 1;
          CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
        }
        else
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v10);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &Shell32_ItemThumbnail_Prefetch_Stop);
  *((_DWORD *)this + 39) = TargetILAndLoadSize >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}
