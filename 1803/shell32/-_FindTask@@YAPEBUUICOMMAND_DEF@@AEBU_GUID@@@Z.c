/*
 * XREFs of ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800C6DEC
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1800C6AA0 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1801E6BD0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x1801F0D70 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     <none>
 */

const struct UICOMMAND_DEF *__fastcall _FindTask(const struct _GUID *a1)
{
  __int64 *v1; // r8
  __int64 v2; // r9
  __int64 *v3; // r10
  __int64 v4; // rax

  v1 = 0LL;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 0xD )
      break;
    v3 = &off_1804EEFA0[12 * v2];
    v4 = *(_QWORD *)*v3 - *(_QWORD *)&a1->Data1;
    if ( !v4 )
      v4 = *(_QWORD *)(*v3 + 8) - *(_QWORD *)a1->Data4;
    if ( !v4 )
      v1 = &off_1804EEFA0[12 * v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( !v1 );
  return (const struct UICOMMAND_DEF *)v1;
}
