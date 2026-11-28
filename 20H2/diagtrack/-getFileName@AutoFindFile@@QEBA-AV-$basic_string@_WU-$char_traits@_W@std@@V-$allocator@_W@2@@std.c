/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180150630
 * Callers:
 *     _lambda_dba2a4726f7292f29fc08bf2f3088ddd_::operator() @ 0x18018F888 (_lambda_dba2a4726f7292f29fc08bf2f3088ddd_--operator().c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019C46C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::operator() @ 0x1801E4898 (_lambda_7885d247f2fa0c00e07c54222231c70b_--operator().c)
 *     _lambda_82362652e4be1758260dec81e04c469d_::operator() @ 0x1801E4B20 (_lambda_82362652e4be1758260dec81e04c469d_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall AutoFindFile::getFileName(__int64 a1, char **a2, __int64 a3, __int64 a4)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120), a3, a4);
  return a2;
}
