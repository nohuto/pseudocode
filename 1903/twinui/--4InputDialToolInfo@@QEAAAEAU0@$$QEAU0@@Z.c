/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802801DC
 * Callers:
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x18028037C (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18028F330 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

InputDialToolInfo *__fastcall InputDialToolInfo::operator=(InputDialToolInfo *this, InputDialToolInfo *__that)
{
  this->Id = __that->Id;
  std::wstring::assign(&this->IconText, &__that->IconText);
  std::wstring::assign(&this->Text, &__that->Text);
  return this;
}
