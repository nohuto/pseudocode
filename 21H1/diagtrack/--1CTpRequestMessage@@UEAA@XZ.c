/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x18006A4AC
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069E50 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x180240280 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x1802AB75B (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveNode@?$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z @ 0x18006A5E4 (-RemoveNode@-$CList@PEAVCTpRequestSection@@@@AEAAJPEAU_CListNode@1@0@Z.c)
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18006A634 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x18006A84C (--1OsInformation@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetAt@?$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z @ 0x1802402BC (-GetAt@-$CList@PEAVCTpRequestSection@@@@QEAAJKPEAPEAPEAVCTpRequestSection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // edi
  const struct std::nothrow_t *v3; // rdx
  void *v4; // rcx
  int v5; // eax
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  v6 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    if ( (int)CList<CTpRequestSection *>::GetAt((char *)this + 8, i, &v6) >= 0 && *v6 )
      (**(void (__fastcall ***)(_QWORD, __int64))*v6)(*v6, 1LL);
  }
  *((_QWORD *)this + 69) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 560);
  *((_QWORD *)this + 62) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 504);
  *((_QWORD *)this + 55) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 448);
  *((_QWORD *)this + 48) = &CTpArgumentSet::`vftable';
  CList<CStringMap::_TOKEN_VALUE>::Clear((char *)this + 392);
  v4 = (void *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    operator delete(v4, v3);
    *((_QWORD *)this + 45) = 0LL;
  }
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 92) = 0;
  OsInformation::~OsInformation((CTpRequestMessage *)((char *)this + 56));
  do
  {
    if ( *((_QWORD *)this + 1) )
      v5 = CList<CTpRequestSection *>::RemoveNode((char *)this + 8);
    else
      v5 = -2147352565;
  }
  while ( v5 >= 0 );
  *(_QWORD *)this = &CTpMessage::`vftable';
}
