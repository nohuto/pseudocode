/*
 * XREFs of ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x180455A10
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x180454BCC (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180454D78 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x1804552C4 (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 */

void __fastcall CMCEnumJob::v_DoWork(CMCEnumJob *this)
{
  signed int Candidates; // ebx
  HDSA v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // edi
  _QWORD *v7; // r14
  int v8; // ecx
  int *v9; // rax

  Candidates = -2147024882;
  v3 = g_pfn_DSA_Create(24, 20);
  v6 = 0;
  v7 = (_QWORD *)((char *)this + 64);
  *((_QWORD *)this + 8) = v3;
  if ( v3 )
  {
    Candidates = CMCEnumJob::_ExtractCandidates(this, v4, v5);
    if ( Candidates >= 0 )
    {
      Candidates = CMCEnumJob::_RemoveDuplicates(this);
      if ( Candidates >= 0 )
      {
        Candidates = CMCEnumJob::_GenerateIndex(this);
        if ( Candidates >= 0 )
        {
          v8 = *v7 ? *(_DWORD *)*v7 : 0;
          Candidates = v8 == 0 ? 0x80004005 : 0;
          if ( v8 )
          {
            v9 = (int *)*((_QWORD *)this + 9);
            if ( v9 )
              v6 = *v9;
            Candidates = v6 == 0 ? 0x80004005 : 0;
          }
        }
      }
    }
  }
  CMCJob::SendResults((HWND *)this, 0x400u, (WPARAM)this + 64, Candidates);
}
