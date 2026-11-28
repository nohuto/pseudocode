/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180210C74
 * Callers:
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x18020D418 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18020D520 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x18020E300 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v2; // rdi
  char *v3; // rbx

  if ( !*((_DWORD *)this + 60) )
  {
    v2 = *((_QWORD *)this + 10);
    v3 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    *((_DWORD *)this + 61) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v2 + 24LL))(
                               v2,
                               33619975LL,
                               0LL,
                               v3);
  }
  return *((unsigned int *)this + 61);
}
