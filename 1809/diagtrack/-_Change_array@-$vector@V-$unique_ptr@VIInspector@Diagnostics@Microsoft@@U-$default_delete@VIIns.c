/*
 * XREFs of ?_Change_array@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18022EEEC
 * Callers:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18022BC6C (--$_Emplace_reallocate@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInsp.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Change_array(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall ****v4)(_QWORD, __int64); // rbx
  __int64 (__fastcall ****v9)(_QWORD, __int64); // rbp
  __int64 result; // rax

  v4 = (__int64 (__fastcall ****)(_QWORD, __int64))*a1;
  if ( *a1 )
  {
    v9 = (__int64 (__fastcall ****)(_QWORD, __int64))a1[1];
    if ( v4 != v9 )
    {
      do
      {
        if ( *v4 )
          std::default_delete<Microsoft::Diagnostics::IInspector>::operator()((__int64)a1, *v4);
        ++v4;
      }
      while ( v4 != v9 );
      v4 = (__int64 (__fastcall ****)(_QWORD, __int64))*a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((a1[2] - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *a1 = a2;
  a1[1] = a2 + 8 * a3;
  result = a2 + 8 * a4;
  a1[2] = result;
  return result;
}
