/*
 * XREFs of ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1801F11AC
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x1801EF954 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x1801EFB30 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x1801EFCA8 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0 @ 0x1801EFE84 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0.c)
 *     ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z @ 0x1802640F0 (-schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800674DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

pplx::invalid_operation *__fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &pplx::invalid_operation::`vftable';
  std::string::string((_QWORD *)this + 3, a2);
  return this;
}
