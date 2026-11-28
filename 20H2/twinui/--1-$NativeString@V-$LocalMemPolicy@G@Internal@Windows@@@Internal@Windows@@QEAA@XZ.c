/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18015D68C
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18005D114 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     _MsaWindowManagerImpl::RegisterBackgroundExecution_::_1_::dtor$2 @ 0x1802AB57B (_MsaWindowManagerImpl--RegisterBackgroundExecution_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
