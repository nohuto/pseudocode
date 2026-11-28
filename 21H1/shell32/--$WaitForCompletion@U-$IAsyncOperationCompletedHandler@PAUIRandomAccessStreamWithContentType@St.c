/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x69D087D4
 * Callers:
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUITargetedContentValue@TargetedContent@Services@4@PAPAUHBITMAP__@@@Z @ 0x69D09A96 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUIT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_ @ 0x69D08557 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--I_ea_69D08557.c)
 */

int __thiscall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>>(
        _DWORD **this,
        int a2)
{
  int v3; // esi
  char v4; // bl
  signed int v5; // ecx
  void *v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD **, GUID *, void **); // esi
  bool v8; // sf
  int (__thiscall *v9)(_DWORD, _DWORD **, GUID *, void **); // esi
  _DWORD **v11; // [esp+10h] [ebp-2Ch] BYREF
  DWORD dwindex; // [esp+14h] [ebp-28h] BYREF
  unsigned int v13; // [esp+18h] [ebp-24h] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-20h] BYREF
  void *v15; // [esp+20h] [ebp-1Ch] BYREF
  HANDLE pHandles[5]; // [esp+24h] [ebp-18h] BYREF
  int v17; // [esp+38h] [ebp-4h]

  v11 = this;
  if ( this )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  v17 = 1;
  v13 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  v3 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType______::_2_::FTMEventDelegate_(&v13);
  v14 = v3;
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int))(*this)[6])((*this)[6], this, v13);
    v14 = v3;
    if ( v3 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v13 + 32);
      pHandles[1] = 0;
      v4 = 0;
      v5 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
      v14 = v5;
      if ( v5 >= 0 && dwindex )
      {
        v5 = -2147023673;
        v4 = 1;
        v14 = -2147023673;
      }
      v6 = 0;
      v15 = 0;
      LOBYTE(v17) = 2;
      if ( v4 )
      {
        v7 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
        v8 = v7(v7, this, &_GUID_00000036_0000_0000_c000_000000000046, &v15) < 0;
        v6 = v15;
        if ( !v8 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 36))(*(_DWORD *)(*(_DWORD *)v15 + 36), v15);
          v6 = v15;
        }
        v5 = v14;
      }
      if ( v5 < 0 || *(_DWORD *)(v13 + 28) == 1 )
        goto LABEL_18;
      if ( !v6 )
      {
        v9 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
        if ( v9(v9, this, &_GUID_00000036_0000_0000_c000_000000000046, &v15) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
          v3 = v14;
          goto LABEL_19;
        }
        v6 = v15;
      }
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 32))(
        *(_DWORD *)(*(_DWORD *)v6 + 32),
        v6,
        &v14);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  return v3;
}
