/*
 * XREFs of ?GetNamespace@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801C6F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetNamespace(__int64 a1, _OWORD *a2)
{
  __int64 *v2; // rax
  _OWORD *result; // rax
  __int128 v4; // [rsp+0h] [rbp-18h]

  v2 = &qword_180345EC0;
  if ( (unsigned __int64)qword_180345ED8 >= 8 )
    v2 = (__int64 *)qword_180345EC0;
  *(_QWORD *)&v4 = v2;
  *((_QWORD *)&v4 + 1) = qword_180345ED0;
  result = a2;
  *a2 = v4;
  return result;
}
