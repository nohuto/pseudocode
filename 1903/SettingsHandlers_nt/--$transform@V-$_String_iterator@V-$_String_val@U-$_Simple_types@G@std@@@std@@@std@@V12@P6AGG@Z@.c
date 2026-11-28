/*
 * XREFs of ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@00P6AGG@Z@Z @ 0x1800E5598
 * Callers:
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800E6318 (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 * Callees:
 *     ??$_Transform@PEAGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@PEAG0V10@P6AGG@Z@Z @ 0x1800E53F4 (--$_Transform@PEAGV-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@P6AGG@Z.c)
 */

_QWORD *__fastcall std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  if ( a2 == a3 )
    *a1 = a4;
  else
    std::_Transform<unsigned short *,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      a1,
      a2,
      a3,
      a4,
      a5);
  return a1;
}
