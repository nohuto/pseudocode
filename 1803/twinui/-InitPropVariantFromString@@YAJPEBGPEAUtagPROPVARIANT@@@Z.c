/*
 * XREFs of ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802919E4
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180291218 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1802924DC (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitPropVariantFromString(const unsigned __int16 *Source, struct tagPROPVARIANT *a2)
{
  signed int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbp
  void *v7; // rcx

  v4 = Source == 0LL ? 0x80070057 : 0;
  if ( Source )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Source[v5] );
    v6 = 2 * v5 + 2;
    v7 = CoTaskMemAlloc(v6);
    a2->hVal.QuadPart = (LONGLONG)v7;
    v4 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      memcpy_s(v7, v6, Source, v6);
      a2->vt = 31;
    }
  }
  if ( v4 < 0 )
  {
    *(_QWORD *)&a2->vt = 0LL;
    a2->hVal.QuadPart = 0LL;
    a2->bstrblobVal.pData = 0LL;
  }
  return (unsigned int)v4;
}
