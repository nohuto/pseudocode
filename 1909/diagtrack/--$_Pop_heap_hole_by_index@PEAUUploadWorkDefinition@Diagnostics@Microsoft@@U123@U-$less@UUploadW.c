/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180051D94
 * Callers:
 *     ??$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@00$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180051E7C (--$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUpload.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rsi
  __int64 i; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v4 = 0LL;
  v5 = (a3 - 1) >> 1;
  for ( i = 0LL; i < v5; v4 = i )
  {
    i = 2 * i + 1 + (*(_BYTE *)(a1 + 80 * i + 80) >= *(_BYTE *)(a1 + 80 * i + 40));
    v10 = 5 * i + 1;
    *(_BYTE *)(a1 + 40 * v4) = *(_BYTE *)(a1 + 40 * i);
    v11 = 5 * v4 + 1;
    *(_BYTE *)(a1 + 8 * v11 - 7) = *(_BYTE *)(a1 + 8 * v10 - 7);
    std::wstring::operator=((_OWORD *)(a1 + 8 * v11), a1 + 8 * v10);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    v12 = 5 * a3 - 4;
    *(_BYTE *)(a1 + 40 * v4) = *(_BYTE *)(a1 + 40 * a3 - 40);
    v13 = 5 * v4 + 1;
    *(_BYTE *)(a1 + 8 * v13 - 7) = *(_BYTE *)(a1 + 8 * v12 - 7);
    std::wstring::operator=((_OWORD *)(a1 + 8 * v13), a1 + 8 * v12);
    v4 = a3 - 1;
  }
  return std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
           a1,
           v4,
           a3,
           a4);
}
