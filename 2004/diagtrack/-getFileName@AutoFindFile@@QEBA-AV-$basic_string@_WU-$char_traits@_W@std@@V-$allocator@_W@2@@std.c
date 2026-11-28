/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180158C70
 * Callers:
 *     _lambda_c6b951828ed34a5c047ae9d5d617e4cd_::operator() @ 0x180197588 (_lambda_c6b951828ed34a5c047ae9d5d617e4cd_--operator().c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019E62C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::operator() @ 0x1801E51E0 (_lambda_7885d247f2fa0c00e07c54222231c70b_--operator().c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::operator() @ 0x1801E5694 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall AutoFindFile::getFileName(__int64 a1, char **a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
