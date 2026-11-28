/*
 * XREFs of ??$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180056004
 * Callers:
 *     ??$_Pop_heap_hole_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180055E04 (--$_Pop_heap_hole_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U-$less@UUploa.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180056DE4 (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_OWORD *__fastcall std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,__int64,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  __int64 v6; // rdi
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( a2 > 0 )
  {
    do
    {
      v6 = (a2 - 1) >> 1;
      v7 = *(_BYTE *)(a1 + 40 * v6);
      if ( v7 >= *a4 )
        break;
      *(_BYTE *)(a1 + 40 * a2) = v7;
      v8 = 5 * a2 + 1;
      *(_BYTE *)(a1 + 8 * v8 - 7) = *(_BYTE *)(a1 + 40 * v6 + 1);
      std::wstring::operator=((_OWORD *)(a1 + 8 * v8), a1 + 8 * (5 * v6 + 1));
      a2 = v6;
    }
    while ( v6 > 0 );
  }
  v9 = 5 * a2;
  *(_BYTE *)(a1 + 8 * v9) = *a4;
  *(_BYTE *)(a1 + 8 * v9 + 1) = a4[1];
  return std::wstring::operator=((_OWORD *)(a1 + 8 * (5 * a2 + 1)), (__int64)(a4 + 8));
}
