/*
 * XREFs of ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18039EC40
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A42B4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::Create(struct DirectUI::Element **a1, int a2, struct CProgressDialog *a3)
{
  unsigned int v6; // edi
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx

  *a1 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x280);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &CProgressDialogUI::`vftable';
    *((_QWORD *)v8 + 46) = 0LL;
    *((_DWORD *)v8 + 103) = 0;
    *((_DWORD *)v8 + 142) = 0;
    *((_QWORD *)v8 + 38) = 0LL;
    v6 = 0;
    *((_DWORD *)v8 + 94) = a2;
    *((_QWORD *)v8 + 32) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 18);
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64))a3 + 10))(
      *((_QWORD *)a3 + 10),
      &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8,
      (__int64)v8 + 472);
    *a1 = v8;
  }
  return v6;
}
