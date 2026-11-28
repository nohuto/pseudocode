/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180021750
 * Callers:
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x18002106C (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x180021718 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18025BD70 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v3; // rdi
  char *v4; // rbx

  if ( !*((_DWORD *)this + 60) )
  {
    v3 = *((_QWORD *)this + 10);
    v4 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
    *((_DWORD *)this + 61) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v3 + 24LL))(
                               v3,
                               33619975LL,
                               0LL,
                               v4);
  }
  return *((unsigned int *)this + 61);
}
