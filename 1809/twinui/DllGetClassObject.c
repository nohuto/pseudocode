/*
 * XREFs of DllGetClassObject @ 0x1800616A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18006177C (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180077A2C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x180084430 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800EE4C0 (--$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  __int64 v4; // rax
  Microsoft::WRL::Details *v7; // rsi
  const struct _GUID **v8; // rbx
  unsigned __int64 v9; // rax
  const struct _GUID *v10; // r9
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v14; // eax
  int v15; // edx
  struct IUnknown **v16; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_ActionExecutionBroker.Data1;
  if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_ActionExecutionBroker.Data1 )
    v4 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_ActionExecutionBroker.Data4;
  if ( v4 )
  {
    v7 = (Microsoft::WRL::Details *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create(rclsid);
    *ppv = 0LL;
    v8 = (const struct _GUID **)((*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v7 + 32LL))(v7) + 8);
    v9 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v7 + 40LL))(v7);
    if ( (unsigned __int64)v8 >= v9 )
    {
      return -2147221231;
    }
    else
    {
      while ( 1 )
      {
        v10 = *v8;
        if ( *v8 )
        {
          v11 = *(_QWORD **)v10->Data4;
          v12 = *v11 - *(_QWORD *)&rclsid->Data1;
          if ( *v11 == *(_QWORD *)&rclsid->Data1 )
            v12 = v11[1] - *(_QWORD *)rclsid->Data4;
          if ( !v12 )
            break;
        }
        if ( (unsigned __int64)++v8 >= v9 )
          return -2147221231;
      }
      v17 = 1;
      return Microsoft::WRL::Details::GetCacheEntry(
               v7,
               (struct Microsoft::WRL::Details::ModuleBase *)&v17,
               &riid->Data1,
               v10,
               ppv,
               v16);
    }
  }
  else
  {
    v14 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
    return Microsoft::WRL::Details::GetClassObject<5>(v14, v15, (_DWORD)rclsid, (_DWORD)riid, (__int64)ppv);
  }
}
