/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802073C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AFF88 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B0C84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v4; // r15
  _RTL_CRITICAL_SECTION *v5; // r14
  __int64 v6; // rdx
  int String; // ebx
  __int64 v8; // rdi
  WCHAR *v9; // rsi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v12; // [rsp+38h] [rbp-49h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-41h] BYREF
  PROPERTYKEY v14; // [rsp+48h] [rbp-39h] BYREF
  __int64 v15; // [rsp+68h] [rbp-19h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+70h] [rbp-11h]
  LPVOID pv[2]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v18[24]; // [rsp+88h] [rbp+7h]

  v15 = -2LL;
  v4 = (HSTRING *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v16 = v5;
  v12 = 0LL;
  v13 = 0LL;
  v6 = *((unsigned int *)this + 10);
  if ( (_DWORD)v6 )
  {
    String = *((_DWORD *)this + 11);
    if ( String < 0 )
      goto LABEL_18;
    String = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)qword_1803A3A90 + 40LL))(
               qword_1803A3A90,
               v6,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v13);
  }
  else
  {
    String = -2147024809;
  }
  if ( String >= 0 )
  {
    *(_OWORD *)pv = PKEY_Tile_LongDisplayName;
    *(_DWORD *)v18 = 11;
    *(PROPERTYKEY *)&v18[4] = PKEY_ItemNameDisplay;
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v12, v13, 0, (__int64)pv, 2u);
    if ( String >= 0 )
    {
      pv[0] = 0LL;
      v14.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v14.pid = 11;
      v8 = -1LL;
      pv[1] = (LPVOID)-1LL;
      *(_QWORD *)v18 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v12,
                  (__int128 *)&v14,
                  (LARGE_INTEGER *)pv) < 0 )
      {
        v14 = PKEY_ItemNameDisplay;
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
          pv[0] = 0LL;
        }
        pv[1] = (LPVOID)-1LL;
        *(_QWORD *)v18 = -1LL;
        String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   &v12,
                   (__int128 *)&v14,
                   (LARGE_INTEGER *)pv);
      }
      v9 = (WCHAR *)pv[0];
      if ( String >= 0 )
      {
        WindowsDeleteString(*v4);
        *v4 = 0LL;
        do
          ++v8;
        while ( v9[v8] );
        String = WindowsCreateString(v9, v8, v4);
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
  }
LABEL_18:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v12 = 0LL;
  }
  if ( v5 )
    LeaveCriticalSection(v5);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
