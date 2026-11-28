/*
 * XREFs of ?BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z @ 0x1802547E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     TaihangCore::IsMatch @ 0x180254E38 (TaihangCore--IsMatch.c)
 */

char __fastcall TaihangCore::DictUdx::BeginNextWordPrediction(
        TaihangCore::DictUdx *this,
        wchar_t *a2,
        const unsigned __int16 *a3,
        int a4)
{
  char i; // al

  if ( a4 <= 12 && (unsigned __int64)a4 <= 0x10 )
  {
    wcsncpy_s(a2 + 58, 0x10uLL, a3, a4);
    for ( i = (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, wchar_t *, _QWORD, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                a2,
                0LL,
                0LL);
          i;
          i = (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, wchar_t *))(*(_QWORD *)this + 24LL))(this, a2) )
    {
      if ( (unsigned __int8)TaihangCore::IsMatch(a2) )
        return 1;
    }
  }
  return 0;
}
