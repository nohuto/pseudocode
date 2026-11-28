/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801C7000
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x18007BBA0 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180133060 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18013B290 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     DllAddRef @ 0x18000F2D8 (DllAddRef.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1801C6A00 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801C6B70 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     SubmitThreadpoolWork_0 @ 0x180237B8D (SubmitThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x180237DDC (SetThreadpoolWait_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        HKEY a1,
        const WCHAR *a2,
        int a3,
        void *a4,
        __int64 a5,
        void **ppv)
{
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v12; // edi
  _TP_WAIT *v13; // rcx
  _TP_WORK *v14; // rcx

  *ppv = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[5] = 0LL;
    *((_DWORD *)v10 + 12) = 0;
    v10[8] = 0LL;
    v10[10] = 0LL;
    *((_DWORD *)v10 + 22) = 0;
    *v10 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    v10[1] = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v10 + 4) = 1;
    DllAddRef();
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = CRegistryChangeListener::_Initialize((__int64)v11, a1, a2, a3, a4, a5);
    if ( v12 < 0
      || (v12 = QISearch(
                  v11,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v12 < 0) )
    {
      v13 = (_TP_WAIT *)v11[5];
      if ( v13 )
        SetThreadpoolWait_0(v13, 0LL, 0LL);
      v11[7] = 0LL;
      v14 = (_TP_WORK *)v11[8];
      if ( v14 )
        SubmitThreadpoolWork_0(v14);
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
