/*
 * XREFs of ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180172758
 * Callers:
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180172600 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z.c)
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x1801726B0 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::MergeKeywords(
        Microsoft::Diagnostics::ETWForwarder *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  __int64 v4; // rax
  _QWORD *v5; // rax

  v3 = *((_BYTE *)this + 83);
  if ( !v3 )
  {
    if ( a2 )
    {
      v4 = *((_QWORD *)this + 8);
      if ( v4 )
      {
        *((_QWORD *)this + 8) = a2 | v4;
        goto LABEL_5;
      }
    }
    a2 = 0LL;
  }
  *((_QWORD *)this + 8) = a2;
  if ( v3 )
  {
    v5 = (_QWORD *)((char *)this + 72);
    goto LABEL_12;
  }
LABEL_5:
  v5 = (_QWORD *)((char *)this + 72);
  if ( a3 && *v5 )
    a3 &= *v5;
  else
    a3 = 0LL;
LABEL_12:
  *v5 = a3;
  *((_BYTE *)this + 83) = 0;
}
