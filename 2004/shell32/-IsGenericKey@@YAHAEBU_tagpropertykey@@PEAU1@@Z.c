/*
 * XREFs of ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x180521CFC
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805211A0 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGenericKey(const struct _tagpropertykey *a1, struct _tagpropertykey *a2)
{
  DWORD pid; // r9d
  __int64 result; // rax
  __int64 v4; // r8
  DWORD v5; // eax
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8

  pid = a1->pid;
  result = 0LL;
  if ( pid == 12 )
  {
    v4 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_String;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_String )
      v4 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_String + 1);
    if ( !v4 )
    {
      a2->fmtid = PKEY_ItemNameDisplay.fmtid;
      v5 = PKEY_ItemNameDisplay.pid;
LABEL_25:
      a2->pid = v5;
      return 1LL;
    }
  }
  if ( pid == 13 )
  {
    v6 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_Integer;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_Integer )
      v6 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_Integer + 1);
    if ( !v6 )
    {
      a2->fmtid = PKEY_Size.fmtid;
      v5 = PKEY_Size.pid;
      goto LABEL_25;
    }
  }
  if ( pid == 16 )
  {
    v7 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_FloatingPoint;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_FloatingPoint )
      v7 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_FloatingPoint + 1);
    if ( !v7 )
      goto LABEL_15;
  }
  if ( pid == 15 )
  {
    v8 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_Boolean;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_Boolean )
      v8 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_Boolean + 1);
    if ( !v8 )
    {
LABEL_15:
      a2->fmtid = PKEY_Null.fmtid;
      v5 = PKEY_Null.pid;
      goto LABEL_25;
    }
  }
  if ( pid == 14 )
  {
    v9 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_DateTime;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_DateTime )
      v9 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_DateTime + 1);
    if ( !v9 )
    {
      a2->fmtid = PKEY_ItemDate.fmtid;
      v5 = PKEY_ItemDate.pid;
      goto LABEL_25;
    }
  }
  return result;
}
