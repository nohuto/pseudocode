/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015F12C
 * Callers:
 *     _lambda_63174ed1de7472f4c0fd7fc5a11b32fe_::operator() @ 0x18019D9F0 (_lambda_63174ed1de7472f4c0fd7fc5a11b32fe_--operator().c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A1C2C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _lambda_7885d247f2fa0c00e07c54222231c70b_::operator() @ 0x1801E6920 (_lambda_7885d247f2fa0c00e07c54222231c70b_--operator().c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::operator() @ 0x1801E6DD4 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall AutoFindFile::getFileName(__int64 a1, char **a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
