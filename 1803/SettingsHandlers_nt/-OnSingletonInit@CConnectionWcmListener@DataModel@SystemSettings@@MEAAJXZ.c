/*
 * XREFs of ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E46D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800E4F38 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E5190 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x18022C7C0 (-CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit(struct IWcmListener **this)
{
  _QWORD *v2; // r14
  int Instance; // esi
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  _BYTE v7[616]; // [rsp+30h] [rbp-268h] BYREF
  LPVOID pv; // [rsp+2A0h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+2A8h] [rbp+10h] BYREF

  v2 = this + 23;
  Instance = CWcmListener::CreateInstance(
               (struct IWcmListenerEvents *)((unsigned __int64)(this + 21) & -(__int64)(this != 0LL)),
               this + 23);
  v4 = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v2 + 24LL))(*v2, 5LL, 0LL);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, LPVOID *))(*(_QWORD *)*v2 + 72LL))(
                   *v2,
                   &v9,
                   &pv);
      if ( Instance >= 0 )
      {
        if ( v9 )
        {
          v5 = 0LL;
          do
          {
            SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
              (SystemSettings::DataModel::CConnectionWcmListener *)this,
              (const struct _GUID *)((char *)pv + v5),
              (struct WCM_INTERFACE_PROPERTIES *)v7);
            ++v4;
            v5 += 584LL;
          }
          while ( v4 < v9 );
        }
        SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection((SystemSettings::DataModel::CConnectionWcmListener *)this);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Instance;
}
