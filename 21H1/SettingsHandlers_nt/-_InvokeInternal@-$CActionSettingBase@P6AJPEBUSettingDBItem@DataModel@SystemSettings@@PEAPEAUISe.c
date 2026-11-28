/*
 * XREFs of ?_InvokeInternal@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJXZ @ 0x1800469C0
 * Callers:
 *     ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180046850 (-Invoke@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ?DoGenericAsyncWork@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180046C20 (-DoGenericAsyncWork@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_InvokeInternal(
        _QWORD *a1)
{
  int v2; // eax
  bool v3; // di
  char v4; // r14
  __int64 v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // esi
  const char *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-68h] BYREF
  __int16 v15; // [rsp+28h] [rbp-60h]
  HRESULT v16; // [rsp+2Ch] [rbp-5Ch]
  DWORD pdwDefaultLayout; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hWnd[1] = (HWND)-2LL;
  v2 = *((_DWORD *)a1 + 50);
  v3 = 0;
  v15 = 0;
  v4 = 0;
  v16 = 0;
  switch ( v2 )
  {
    case 1:
      v5 = 0LL;
LABEL_5:
      v6 = RoInitialize(v5);
      v16 = v6;
      v3 = v6 >= 0;
      LOBYTE(v15) = v6 >= 0;
      break;
    case 2:
      v5 = 1LL;
      goto LABEL_5;
    case 3:
      v7 = CoInitializeEx(0LL, 6u);
      v16 = v7;
      if ( v7 >= 0 )
      {
        v4 = 1;
        HIBYTE(v15) = 1;
      }
      break;
  }
  try
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[26];
    if ( v8 )
    {
      v18 = 0LL;
      v9 = (**v8)(v8, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, &v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, hWnd);
        if ( v9 >= 0 )
        {
          if ( GetWindowRect(hWnd[0], &Rect) )
          {
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 && (int)GetScaleFactorForWindow(0LL, &v14) >= 0 )
              *((float *)a1 + 46) = (float)((float)(100 * Rect.right / v14)
                                          - (float)(*((float *)a1 + 48) + *((float *)a1 + 46)))
                                  - (float)(100 * Rect.left / v14);
          }
          v9 = (*(__int64 (__fastcall **)(_QWORD *, HWND))(*a1 + 208LL))(a1, hWnd[0]);
        }
      }
      v11 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 208LL))(a1, 0LL);
    }
    v12 = a1[26];
    if ( v12 )
    {
      a1[26] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v3 )
      RoUninitialize(v12);
    if ( v4 )
      CoUninitialize();
    result = (unsigned int)v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7A6,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v10);
  }
  return result;
}
