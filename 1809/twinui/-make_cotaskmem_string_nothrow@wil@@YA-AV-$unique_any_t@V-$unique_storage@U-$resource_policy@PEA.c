/*
 * XREFs of ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180025000
 * Callers:
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18000EC7C (-GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18024FBC0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 *     ?RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z @ 0x180252BEC (-RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z.c)
 *     ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x180253438 (-ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z.c)
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x1803F4A18 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::make_cotaskmem_string_nothrow(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rbx
  _WORD *v7; // rax
  _WORD *v8; // rdi
  _QWORD *result; // rax
  __int64 v10; // rax
  char *v11; // rbx
  rsize_t v12; // rbx

  v3 = a3;
  v6 = a3;
  if ( a2 )
  {
    v10 = a3;
    v11 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v10 = 0x7FFFFFFFLL;
    for ( ; v10; --v10 )
    {
      if ( !*(_WORD *)v11 )
        break;
      v11 += 2;
    }
    v6 = (v11 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v3 = v6;
  v7 = CoTaskMemAlloc(2 * v3 + 2);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
    {
      v12 = v6;
      memcpy_s(v7, 2 * v3 + 2, a2, v12 * 2);
      v8[v12] = 0;
    }
    else
    {
      *v7 = 0;
    }
    v8[v3] = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
