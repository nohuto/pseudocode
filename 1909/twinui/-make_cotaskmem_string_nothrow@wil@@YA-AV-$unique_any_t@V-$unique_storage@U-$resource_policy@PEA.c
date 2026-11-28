/*
 * XREFs of ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18003BDB8
 * Callers:
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18000C4CC (-GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18003B598 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003B790 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x18003CDA8 (-Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18026ADC0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 *     ?RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z @ 0x18026E05C (-RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x18026E900 (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x18041D3D8 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall wil::make_cotaskmem_string_nothrow(_QWORD *a1, char *a2, unsigned __int64 a3, const char *a4)
{
  unsigned __int64 v4; // rdi
  __int64 v7; // rbx
  _WORD *v8; // rax
  _WORD *v9; // rsi
  _QWORD *result; // rax
  __int64 v11; // rax
  char *v12; // rbx
  rsize_t v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  if ( !a2 && a3 == -1LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC76,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
    JUMPOUT(0x1800F2F54LL);
  }
  v7 = a3;
  if ( a2 )
  {
    v11 = a3;
    v12 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v11 = 0x7FFFFFFFLL;
    for ( ; v11; --v11 )
    {
      if ( !*(_WORD *)v12 )
        break;
      v12 += 2;
    }
    v7 = (v12 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v4 = v7;
  v8 = CoTaskMemAlloc(2 * v4 + 2);
  v9 = v8;
  if ( v8 )
  {
    if ( a2 )
    {
      v13 = v7;
      memcpy_s(v8, 2 * v4 + 2, a2, v13 * 2);
      v9[v13] = 0;
    }
    else
    {
      *v8 = 0;
    }
    v9[v4] = 0;
  }
  result = a1;
  *a1 = v9;
  return result;
}
