/*
 * XREFs of ?Next@CEnumSetStg@@UEAAJKPEAUtagSTATPROPSETSTG@@PEAK@Z @ 0x180101190
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CEnumSetStg::Next(
        CEnumSetStg *this,
        unsigned int a2,
        struct tagSTATPROPSETSTG *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  unsigned int v10; // r12d
  unsigned int v11; // eax
  struct tagSTATPROPSETSTG *v12; // r13

  v4 = 0;
  v9 = 0;
  v10 = 0;
  if ( a2 )
  {
    v11 = *((_DWORD *)this + 3);
    v12 = a3;
    do
    {
      if ( v11 >= *((_DWORD *)this + 4) )
        break;
      memset_0(&a3[(unsigned __int64)v10], 0, sizeof(struct tagSTATPROPSETSTG));
      ++v9;
      ++v10;
      v12->fmtid = *(FMTID *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)(*((_DWORD *)this + 3))++);
      ++v12;
      v11 = *((_DWORD *)this + 3);
    }
    while ( v10 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v4) = v9 != a2;
  return v4;
}
