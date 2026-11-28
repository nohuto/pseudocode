/*
 * XREFs of ?Fill@?$_tlgWrapperByVal@$00@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800039C0
 * Callers:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1800070AC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _tlgWrapperByVal<1>::Fill(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a2 + 12) = 0;
  result = a2;
  *(_QWORD *)a2 = a1;
  *(_DWORD *)(a2 + 8) = 1;
  return result;
}
