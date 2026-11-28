/*
 * XREFs of ??R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z @ 0x699856D2
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_3035f795b95cfa430675bf59f7684a9b_@@CGJPBXPAUAUDIT_CALLBACK_INFO@@@Z @ 0x69985540 (-_lambda_invoker_stdcall_@_lambda_3035f795b95cfa430675bf59f7684a9b_@@CGJPBXPAUAUDIT_CALLBACK_INF.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A3A9C3 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P_ea_69A3A9C3.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69A3AEAF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-FreeProcessHeap@details@wi.c)
 */

int __stdcall _lambda_3035f795b95cfa430675bf59f7684a9b_::operator()(IDataObject **a1, _DWORD *a2)
{
  int *v2; // eax
  void *v3; // eax
  int v4; // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, int *); // edi
  void *v7; // eax
  int v8; // ecx
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, void **); // edi
  void *v11; // eax
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, int, int *); // edi
  void *v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // esi
  IDataObject **v18; // eax
  unsigned int v20; // [esp+0h] [ebp-40h]
  const char *v21; // [esp+4h] [ebp-3Ch]
  int v22; // [esp+8h] [ebp-38h]
  int v23; // [esp+10h] [ebp-30h]
  int v24; // [esp+14h] [ebp-2Ch] BYREF
  int v25; // [esp+18h] [ebp-28h] BYREF
  IDataObject **v26; // [esp+1Ch] [ebp-24h] BYREF
  void *v27; // [esp+20h] [ebp-20h] BYREF
  int v28; // [esp+24h] [ebp-1Ch] BYREF
  void *v29; // [esp+28h] [ebp-18h] BYREF
  int v30[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v31; // [esp+3Ch] [ebp-4h]

  v26 = a1;
  v27 = 0;
  v31 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v27);
  v3 = (void *)SHGetItemFromDataObject(*a1, DOGIF_DEFAULT, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v2);
  v4 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    v28 = 0;
    LOBYTE(v31) = 1;
    v5 = v27;
    v6 = *(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v27 + 20);
    wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
      &v28,
      0);
    v7 = (void *)v6(v6, v5, -2146877439, &v28);
    v4 = (int)v7;
    if ( (int)v7 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v24,
        v28,
        v8);
      LOBYTE(v31) = 2;
      v23 = v24;
      if ( v24 )
      {
        v29 = 0;
        LOBYTE(v31) = 3;
        v9 = v27;
        v10 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v27 + 16);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v29);
        v11 = (void *)v10(v10, v9, &v29);
        v4 = (int)v11;
        if ( (int)v11 >= 0 )
        {
          v30[0] = 0;
          LOBYTE(v31) = 4;
          v12 = v29;
          v13 = *(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v29 + 20);
          wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
            v30,
            0);
          v14 = (void *)v13(v13, v12, -2147172352, v30);
          v4 = (int)v14;
          if ( (int)v14 >= 0 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v25,
              v30[0],
              v15);
            v17 = v25;
            if ( v25 )
            {
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v26,
                v26[1],
                v16);
              v18 = v26;
              if ( v26 )
              {
                *a2 = v17;
                v4 = 0;
                v24 = 0;
                a2[2] = v23;
                v25 = 0;
                v26 = 0;
                a2[1] = v18;
              }
              else
              {
                v4 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
                  (void *)0x8007000E,
                  v20,
                  v21,
                  v22);
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
            }
            else
            {
              v4 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
                (void *)0x8007000E,
                v20,
                v21,
                v22);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
              v14,
              v20,
              v21,
              v22);
          }
          wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v30);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
            v11,
            v20,
            v21,
            v22);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v29);
      }
      else
      {
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
          (void *)0x8007000E,
          v20,
          v21,
          v22);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
        v7,
        v20,
        v21,
        v22);
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v28);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h",
      v3,
      v20,
      v21,
      v22);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v27);
  return v4;
}
