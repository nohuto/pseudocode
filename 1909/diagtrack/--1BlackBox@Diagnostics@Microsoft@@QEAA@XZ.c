/*
 * XREFs of ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D874
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$1 @ 0x180038740 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180002AB0 (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::~BlackBox(Microsoft::Diagnostics::BlackBox *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  void *v3; // rcx
  void *v4; // rcx

  v1 = (Microsoft::Diagnostics::BlackBox *)((char *)this + 208);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)this + 296);
  _Mtx_destroy_in_situ(v1);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((__int64)this + 184);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::BlackBox *)((char *)this + 96));
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, 40 * ((*((_QWORD *)this + 10) - (_QWORD)v3) / 40LL));
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, 40 * ((*((_QWORD *)this + 6) - (_QWORD)v4) / 40LL));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    std::_Deallocate<16,0>(*(void **)this, 48 * ((*((_QWORD *)this + 2) - *(_QWORD *)this) / 48LL));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
