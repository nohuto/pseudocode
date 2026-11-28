/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800F406C
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800F3F40 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180019154 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800191C0 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800F4120 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1800F420C (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18025F3D0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsSoftLandingEnabled()
{
  const unsigned __int16 *v0; // rcx
  __int64 v1; // rdx
  int v2; // ebx
  bool v3; // zf
  char v4; // al
  int v5; // ebx

  v0 = (const unsigned __int16 *)(unsigned int)tls_index;
  v1 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v2 = 0;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || (v3 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL) == 0, v4 = 1, v3) )
      {
        v4 = 0;
      }
      `IsSoftLandingEnabled'::`2'::isSupported = v4;
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    LOBYTE(v2) = RegGetContentDeliveryManagerDWORDWithDefault(v0, v1) != 1;
    v5 = v2 + 1;
    `IsSoftLandingEnabled'::`2'::isEnabled = v5;
  }
  else
  {
    v5 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  return v5 == 1;
}
