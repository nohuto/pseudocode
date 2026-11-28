/*
 * XREFs of ??1ComposedOrInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E6F24
 * Callers:
 *     ??_EComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E71B0 (--_EComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ComposedOrInspector::~ComposedOrInspector(
        Microsoft::Diagnostics::ComposedOrInspector *this)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = (char *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = (char *)*((_QWORD *)this + 2);
    if ( v1 != v3 )
    {
      do
      {
        if ( *(_QWORD *)v1 )
          (***(void (__fastcall ****)(_QWORD, __int64))v1)(*(_QWORD *)v1, 1LL);
        v1 += 8;
      }
      while ( v1 != v3 );
      v1 = (char *)*((_QWORD *)this + 1);
    }
    std::_Deallocate(v1, (__int64)(*((_QWORD *)this + 3) - (_QWORD)v1) >> 3, 8uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
