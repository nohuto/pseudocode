/*
 * XREFs of ?_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z @ 0x180052CF4
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180052D90 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::_MapPropName(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int *a5)
{
  unsigned int v5; // ecx
  DWORD pid; // ebx
  unsigned int v8; // r9d
  char *i; // r10
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx

  v5 = 0;
  *a3 = 0;
  pid = a2->pid;
  v8 = 0;
  for ( i = (char *)&off_180509740; ; i += 24 )
  {
    v10 = *(_QWORD **)i;
    if ( pid == *(_DWORD *)(*(_QWORD *)i + 16LL) )
    {
      v11 = *(_QWORD *)&a2->fmtid.Data1 - *v10;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *v10 )
        v11 = *(_QWORD *)a2->fmtid.Data4 - v10[1];
      if ( !v11 )
        break;
    }
    if ( ++v8 >= 0xB )
      return v5;
  }
  v12 = 3LL * v8;
  StringCchCopyW(a3, 0x40uLL, *((const unsigned __int16 **)&off_180509740 + 3 * v8 + 1));
  *a5 = *((_DWORD *)&off_180509740 + 2 * v12 + 4);
  return 1;
}
