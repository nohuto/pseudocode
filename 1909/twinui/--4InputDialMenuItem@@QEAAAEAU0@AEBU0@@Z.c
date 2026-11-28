/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18027EF40
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027ED00 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18029542C (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180150014 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027EBD4 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x18027F000 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall InputDialMenuItem::operator=(__int64 a1, __int64 a2)
{
  InputDialToolInfo::operator=();
  std::vector<unsigned char>::operator=((void **)(a1 + 72), (const void **)(a2 + 72));
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  if ( a1 + 104 != a2 + 104 )
    std::wstring::assign((_QWORD *)(a1 + 104), (_QWORD *)(a2 + 104), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 136 != a2 + 136 )
    std::wstring::assign((_QWORD *)(a1 + 136), (_QWORD *)(a2 + 136), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
