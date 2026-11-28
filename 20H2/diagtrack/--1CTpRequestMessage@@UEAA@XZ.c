/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x180120F5C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180120900 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180205B40 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x1802B5F96 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18011E480 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x180121084 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ?RemoveNode@?$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x18014570C (-RemoveNode@-$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x180205A8C (--1OsInformation@@QEAA@XZ.c)
 *     ?GetAt@?$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z @ 0x1802408B8 (-GetAt@-$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // edi
  int v3; // eax
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  v4 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    if ( (int)CList<CTpRequestSection *>::GetAt((char *)this + 8, i, &v4) >= 0 && *v4 )
      (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1LL);
  }
  *((_QWORD *)this + 72) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 584);
  *((_QWORD *)this + 65) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 528);
  *((_QWORD *)this + 58) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 472);
  *((_QWORD *)this + 51) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 416);
  CString::UnInitialize((void **)this + 48, (const struct std::nothrow_t *)1);
  CString::UnInitialize((void **)this + 45, (const struct std::nothrow_t *)1);
  OsInformation::~OsInformation((CTpRequestMessage *)((char *)this + 56));
  do
  {
    if ( *((_QWORD *)this + 1) )
      v3 = CList<CTpRequestSection *>::RemoveNode((char *)this + 8);
    else
      v3 = -2147352565;
  }
  while ( v3 >= 0 );
  *(_QWORD *)this = &CTpMessage::`vftable';
}
