/*
 * XREFs of ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ @ 0x1803164C8
 * Callers:
 *     ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z @ 0x1803165B0 (--_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(
        CAppSuggestedLocationsIconHandler *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
}
