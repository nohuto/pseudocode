/*
 * XREFs of ?_Locimp_dtor@_Locimp@locale@std@@CAXPEAV123@@Z @ 0x1800EF7C4
 * Callers:
 *     ??_G_Locimp@locale@std@@MEAAPEAXI@Z @ 0x1800EF680 (--_G_Locimp@locale@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800EF544 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800EF5C8 (--1_Lockit@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::locale::_Locimp::_Locimp_dtor(std::locale::_Locimp *_This)
{
  unsigned __int64 Facetcount; // rbx
  std::locale::facet *v3; // rcx
  std::_Facet_base *v4; // rax
  std::_Lockit _Lock; // [rsp+40h] [rbp+8h] BYREF

  std::_Lockit::_Lockit(&_Lock, 0);
  Facetcount = _This->_Facetcount;
  while ( Facetcount )
  {
    v3 = _This->_Facetvec[--Facetcount];
    if ( v3 )
    {
      v4 = v3->_Decref(v3);
      if ( v4 )
        ((void (__fastcall *)(std::_Facet_base *, __int64))v4->~std::_Facet_base)(v4, 1LL);
    }
  }
  free(_This->_Facetvec);
  std::_Lockit::~_Lockit(&_Lock);
}
