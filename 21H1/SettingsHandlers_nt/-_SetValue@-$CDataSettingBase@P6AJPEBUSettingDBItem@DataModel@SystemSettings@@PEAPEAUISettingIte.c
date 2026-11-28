/*
 * XREFs of ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180016A30
 * Callers:
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800163C0 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180016C60 (-DoGenericAsyncWork@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUIS.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
        _DWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD))
{
  int v4; // eax
  bool v5; // si
  char v6; // r14
  __int64 v7; // rcx
  __int64 (__fastcall **v8)(_QWORD); // rbx
  int v9; // ebx
  const char *v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF
  __int16 v19; // [rsp+78h] [rbp+20h]
  HRESULT v20; // [rsp+7Ch] [rbp+24h]

  v4 = a1[46];
  v5 = 0;
  v19 = 0;
  v6 = 0;
  v20 = 0;
  switch ( v4 )
  {
    case 1:
      v7 = 0LL;
LABEL_5:
      v20 = RoInitialize(v7);
      v5 = v20 >= 0;
      LOBYTE(v19) = v20 >= 0;
      break;
    case 2:
      v7 = 1LL;
      goto LABEL_5;
    case 3:
      v20 = CoInitializeEx(0LL, 6u);
      if ( v20 >= 0 )
      {
        v6 = 1;
        HIBYTE(v19) = 1;
      }
      break;
  }
  v18 = 0LL;
  v8 = *a2;
  IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v18);
  try
  {
    v9 = (*v8)(a2);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 232LL))(a1, v18);
      if ( v9 == -2147467263 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v17);
        if ( v9 >= 0 )
        {
          if ( v17 == 11 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 144LL))(v18, &string);
            if ( v9 >= 0 )
            {
              LOBYTE(v12) = (_BYTE)string != 0;
              v9 = (*(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 216LL))(a1, v12);
            }
          }
          else if ( v17 == 12 )
          {
            string = 0LL;
            v11 = v18;
            WindowsDeleteString(0LL);
            string = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 152LL))(v11, &string);
            if ( v9 >= 0 )
              v9 = (*(__int64 (__fastcall **)(_DWORD *, HSTRING))(*(_QWORD *)a1 + 224LL))(a1, string);
            WindowsDeleteString(string);
          }
          else
          {
            v9 = -2147024809;
          }
        }
      }
    }
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v5 )
      RoUninitialize(v13);
    if ( v6 )
      CoUninitialize();
    result = (unsigned int)v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8A0,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v10);
  }
  return result;
}
