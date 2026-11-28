/*
 * XREFs of ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VReservedStateOrdinal@23@@Z @ 0x180151600
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180158044 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCopyOutputDirectoryPathByType(
        __int64 a1,
        _OWORD *a2,
        char a3)
{
  _OWORD *v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h]

  v3 = a2;
  LOBYTE(a2) = a3;
  v4 = (_QWORD *)(a1
                + 48LL
                * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                  a1,
                                  a2));
  v5 = v4 + 35;
  if ( v4[38] >= 8uLL )
    v5 = (_QWORD *)v4[35];
  *((_QWORD *)&v7 + 1) = v4[37];
  result = v3;
  *(_QWORD *)&v7 = v5;
  *v3 = v7;
  return result;
}
