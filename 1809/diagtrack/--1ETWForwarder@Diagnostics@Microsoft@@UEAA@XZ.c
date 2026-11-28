/*
 * XREFs of ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C6AD0
 * Callers:
 *     ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801C6BB0 (--_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(Microsoft::Diagnostics::ETWForwarder *this)
{
  char *v1; // rdi
  char *v3; // rsi

  v1 = (char *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    v3 = (char *)*((_QWORD *)this + 16);
    if ( v1 != v3 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v1);
        v1 += 40;
      }
      while ( v1 != v3 );
      v1 = (char *)*((_QWORD *)this + 15);
    }
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(40 * ((*((_QWORD *)this + 17) - (_QWORD)v1) / 40LL)));
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
