/*
 * XREFs of ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801EBA74
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1800C6AA0 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x1801F0D70 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _CreateCommandObject(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // edx
  GUID **i; // r9
  __int64 v5; // rax

  *a3 = 0LL;
  v3 = 0;
  for ( i = &off_1805F7010; ; i += 2 )
  {
    v5 = *(_QWORD *)&(*i)->Data1 - *(_QWORD *)&a1->Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(*i)->Data4 - *(_QWORD *)a1->Data4;
    if ( !v5 )
      break;
    if ( ++v3 >= 3 )
      return 2147500037LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, GUID *))*(&(&off_1805F7010)[2 * v3] + 1))(
           0LL,
           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c);
}
