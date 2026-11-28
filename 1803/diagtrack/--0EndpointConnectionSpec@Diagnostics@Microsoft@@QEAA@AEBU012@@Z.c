/*
 * XREFs of ??0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180059580
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::EndpointConnectionSpec *__fastcall Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec(
        Microsoft::Diagnostics::EndpointConnectionSpec *this,
        const struct Microsoft::Diagnostics::EndpointConnectionSpec *a2)
{
  std::wstring::wstring((__int64)this, (__int64)a2);
  std::wstring::wstring((__int64)this + 32, (__int64)a2 + 32);
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  return this;
}
