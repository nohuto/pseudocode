/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher> **ppvObject)
{
  unsigned int v3; // ebx

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || riid->Data1 == 1996679036
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_7702e77c_66f6_479b_af2b_e316cff5f814.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_7702e77c_66f6_479b_af2b_e316cff5f814.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_7702e77c_66f6_479b_af2b_e316cff5f814.Data4[4] )
  {
    *ppvObject = this;
    this->AddRef(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
