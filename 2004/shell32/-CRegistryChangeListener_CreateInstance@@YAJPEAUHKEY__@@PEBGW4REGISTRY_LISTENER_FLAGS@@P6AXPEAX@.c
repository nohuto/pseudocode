/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180038128
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18003832C (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 * Callees:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180037EA0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180038200 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x180038230 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1800BC510 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  CRegistryChangeListener *v6; // rax
  __int64 v7; // rdx
  void *v8; // r8
  __int64 v9; // r9
  CRegistryChangeListener *v10; // rbx
  int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = (CRegistryChangeListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v10 = CRegistryChangeListener::CRegistryChangeListener(v6);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = CRegistryChangeListener::_Initialize((__int64)v10, v7, v8, v9, v13, a5);
    if ( v11 < 0
      || (v11 = QISearch(
                  v10,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v11 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v10 + 8));
    }
    CRegistryChangeListener::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
