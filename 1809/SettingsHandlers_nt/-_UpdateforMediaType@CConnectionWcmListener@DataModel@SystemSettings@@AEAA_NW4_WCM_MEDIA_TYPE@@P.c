/*
 * XREFs of ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F240C
 * Callers:
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800F1510 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F2084 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType(
        SystemSettings::DataModel::CConnectionWcmListener *a1,
        int a2,
        void *a3)
{
  char v6; // si
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  memset_0(a3, 0, 0x248uLL);
  pv = 0LL;
  v7 = *((_QWORD *)a1 + 23);
  if ( v7 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned __int64 *, LPVOID *))(*(_QWORD *)v7 + 72LL))(v7, &v13, &pv) >= 0 )
    {
      v8 = 0LL;
      v9 = v13;
      if ( v13 )
      {
        v10 = 0LL;
        do
        {
          if ( a2 == *(_DWORD *)((char *)pv + v10 + 16) )
          {
            if ( SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
                   a1,
                   (const struct _GUID *)((char *)pv + v10),
                   (struct WCM_INTERFACE_PROPERTIES *)a3) )
            {
              v6 = 1;
            }
            v9 = v13;
          }
          ++v8;
          v10 += 584LL;
        }
        while ( v8 < v9 );
      }
    }
  }
  CoTaskMemFree(pv);
  return v6;
}
