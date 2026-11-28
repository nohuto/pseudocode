/*
 * XREFs of ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18029E048
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18029C898 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029ECB8 (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18029F4B4 (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1802A1110 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPEditControl::_HideMCComplete(CMVPEditControl *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 result; // rax

  v2 = 0;
  v3 = *((_QWORD *)this + 57);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, 0LL);
  v4 = (void *)*((_QWORD *)this + 58);
  *((_DWORD *)this + 118) = 0;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 82);
  *((_QWORD *)this + 58) = 0LL;
  CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 81);
  *((_QWORD *)this + 82) = 0LL;
  CoTaskMemFree(v6);
  *((_QWORD *)this + 81) = 0LL;
  result = v2;
  *((_BYTE *)this + 704) &= ~0x40u;
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 170) = 0;
  return result;
}
