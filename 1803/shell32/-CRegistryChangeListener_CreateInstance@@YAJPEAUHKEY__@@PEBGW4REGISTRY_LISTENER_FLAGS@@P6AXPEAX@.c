/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1804BC84C
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18043EA38 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1804BC9D0 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1804BCA00 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1804BCAD4 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  char *v6; // rax
  char *v7; // rbx
  HRESULT v8; // edi

  *ppv = 0LL;
  v6 = (char *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_DWORD *)v6 + 22) = 0;
    *(_QWORD *)v6 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v6 + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CRegistryChangeListener::_Initialize(v7);
    if ( v8 < 0
      || (v8 = QISearch(
                 v7,
                 &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                 &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                 ppv),
          v8 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v7 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
