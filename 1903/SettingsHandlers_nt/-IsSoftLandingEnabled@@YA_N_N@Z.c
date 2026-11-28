/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x18011CFD8
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x18011CE90 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180019BA4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C14 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18011D0A4 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x18011D194 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180226474 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IsSoftLandingEnabled()
{
  const unsigned __int16 *v0; // rcx
  __int64 v1; // rdx
  char v2; // bl
  char IsPlacementPolicyAllowed; // al
  int v4; // eax

  v0 = (const unsigned __int16 *)(unsigned int)tls_index;
  v1 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v2 = 1;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( !IsSoftLandingSupported()
        || (IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL),
            `IsSoftLandingEnabled'::`2'::isSupported = 1,
            !IsPlacementPolicyAllowed) )
      {
        `IsSoftLandingEnabled'::`2'::isSupported = 0;
      }
      Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    }
  }
  if ( `IsSoftLandingEnabled'::`2'::isSupported )
  {
    if ( RegGetContentDeliveryManagerDWORDWithDefault(v0, v1) == 1 )
    {
      `IsSoftLandingEnabled'::`2'::isEnabled = 1;
      return v2;
    }
    v4 = 2;
    `IsSoftLandingEnabled'::`2'::isEnabled = 2;
  }
  else
  {
    v4 = `IsSoftLandingEnabled'::`2'::isEnabled;
  }
  if ( v4 != 1 )
    return 0;
  return v2;
}
