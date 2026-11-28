/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x18027FB0C
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18027FA14 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18027FAB4 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18014B0EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialToolInfo::InputDialToolInfo(InputDialToolInfo *this, const InputDialToolInfo *__that)
{
  this->Id = __that->Id;
  std::wstring::wstring(&this->IconText, &__that->IconText);
  std::wstring::wstring(&this->Text, &__that->Text);
}
