/*
 * XREFs of ?Next@CEnumPropStg@@UEAAJKPEAUtagSTATPROPSTG@@PEAK@Z @ 0x180100BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumPropStg::Next(CEnumPropStg *this, unsigned int a2, struct tagSTATPROPSTG *a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // eax
  PROPID *p_propid; // r8

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = *((_DWORD *)this + 7);
    p_propid = &a3->propid;
    do
    {
      if ( v7 >= *((_DWORD *)this + 8) )
        break;
      *((_QWORD *)p_propid - 1) = 0LL;
      ++v5;
      *((_WORD *)p_propid + 2) = 0;
      ++v6;
      *p_propid = *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * *((unsigned int *)this + 7));
      p_propid += 4;
      v7 = ++*((_DWORD *)this + 7);
    }
    while ( v6 < a2 );
  }
  if ( a4 )
    *a4 = v5;
  LOBYTE(v4) = v5 != a2;
  return v4;
}
