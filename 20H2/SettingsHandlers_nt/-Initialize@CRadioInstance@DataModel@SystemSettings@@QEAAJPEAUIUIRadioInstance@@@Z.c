/*
 * XREFs of ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x180164860
 * Callers:
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801637B4 (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180164B50 (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008C704 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Initialize(HSTRING *this, struct IUIRadioInstance *a2)
{
  int v4; // ebx
  unsigned __int16 *v5; // rax
  HSTRING v6; // rcx
  void *v7; // rax
  unsigned __int16 *v9[3]; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+A8h] [rbp+38h] BYREF
  int v12; // [rsp+B0h] [rbp+40h] BYREF
  char v13; // [rsp+B8h] [rbp+48h] BYREF

  v9[0] = 0LL;
  v9[1] = (unsigned __int16 *)-1LL;
  v9[2] = (unsigned __int16 *)-1LL;
  v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 40LL))(a2, v9);
  if ( v4 >= 0 )
  {
    v5 = v9[0];
    if ( v9[0] )
    {
      v4 = Windows::Internal::String::_InitializeHelper(this + 29, (const WCHAR *)v9[0]);
      v5 = v9[0];
    }
    else
    {
      v4 = -2147467261;
    }
    if ( v4 < 0 )
      goto LABEL_18;
    v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, int *, int *, char *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &v11,
           &v12,
           &v13);
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 312) = v11 != 0;
      *((_BYTE *)this + 313) = v12 != 0;
      if ( this[26] != (HSTRING)a2 )
      {
        (*(void (__fastcall **)(struct IUIRadioInstance *))(*(_QWORD *)a2 + 8LL))(a2);
        v6 = this[26];
        this[26] = (HSTRING)a2;
        if ( v6 )
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, char *))(*(_QWORD *)a2 + 72LL))(a2, (char *)this + 216);
      if ( v4 >= 0 )
      {
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, pv);
        v7 = pv[0];
        if ( v4 >= 0 )
        {
          if ( pv[0] )
          {
            v4 = Windows::Internal::String::_InitializeHelper(this + 28, (const WCHAR *)pv[0]);
            v7 = pv[0];
          }
          else
          {
            v4 = -2147467261;
          }
        }
        if ( v7 )
          CoTaskMemFree(v7);
      }
    }
  }
  v5 = v9[0];
LABEL_18:
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v4;
}
