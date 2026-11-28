/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180034FA4
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18008F160 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180035080 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800350A8 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x180035424 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180416930 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        HKEY__ *pvContext,
        const wchar_t *ppInstance,
        REGISTRY_LISTENER_FLAGS hKey,
        void (__fastcall *pszSubkey)(void *),
        void *rlf,
        IRegistryChangeListener **pfnCallback)
{
  CRegistryChangeListener *v6; // rax
  HKEY__ *v7; // rdx
  const wchar_t *v8; // r8
  REGISTRY_LISTENER_FLAGS v9; // r9d
  __int64 v10; // rax
  __int64 v11; // rbx
  HRESULT v12; // edi
  void (__fastcall *v14)(void *); // [rsp+20h] [rbp-18h]

  *pfnCallback = 0LL;
  v6 = (CRegistryChangeListener *)operator new(0x60uLL, &std::nothrow);
  if ( v6 )
  {
    CRegistryChangeListener::CRegistryChangeListener(v6);
    v11 = v10;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = CRegistryChangeListener::_Initialize((CRegistryChangeListener *)v11, v7, v8, v9, v14, rlf);
    if ( v12 < 0
      || (v12 = QISearch(
                  (void *)v11,
                  `CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  (void **)pfnCallback),
          v12 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v11 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
