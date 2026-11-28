/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EBBCC
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EC0E0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801FD368 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1801EBA50 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerActionTriggers *__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this,
        const struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  std::vector<int>::vector<int>((__int64)this, (_DWORD **)a2);
  std::vector<int>::vector<int>((__int64)this + 24, (_DWORD **)a2 + 3);
  std::vector<int>::vector<int>((__int64)this + 48, (_DWORD **)a2 + 6);
  return this;
}
