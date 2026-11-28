/*
 * XREFs of ??0InputDialToolInfo@@QEAA@AEBU0@@Z @ 0x1801F07B8
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1801F0520 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1801F05BC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800D4210 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialToolInfo *__fastcall InputDialToolInfo::InputDialToolInfo(
        InputDialToolInfo *this,
        const struct InputDialToolInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((_QWORD *)this + 1);
  std::wstring::wstring((_QWORD *)this + 5);
  return this;
}
