/*
 * XREFs of ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802A6068
 * Callers:
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802ACA30 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRearrangeBehavior::SetEnabled(CRearrangeBehavior *this, char a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 i; // rsi
  __int64 v6; // rcx

  if ( *((_BYTE *)this + 110) != a2 )
  {
    v3 = 0LL;
    *((_BYTE *)this + 110) = a2;
    if ( a2 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        do
        {
          v4 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3);
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 24LL))(v4, (char *)this + 16);
          ++v3;
        }
        while ( v3 < *((_QWORD *)this + 10) );
      }
    }
    else
    {
      for ( i = 0LL; i < *((_QWORD *)this + 10); ++i )
      {
        v6 = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * i);
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 40LL))(v6, (char *)this + 16);
      }
      if ( *((_BYTE *)this + 49) )
        (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
    }
  }
}
