/*
 * XREFs of ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x18023F3F0
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802378FC (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     _lambda_9bf2566a56c4d8b555974afa10bdee3a_::operator() @ 0x1802C1218 (_lambda_9bf2566a56c4d8b555974afa10bdee3a_--operator().c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802DC174 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x18023D630 (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<HWND__ *>::push_back(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (__int64 *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 3;
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<double>::_Reserve(a1);
      v6 = *a1;
      v4 = (__int64 *)a1[1];
    }
    result = *(_QWORD *)(v6 + 8 * v7);
  }
  else
  {
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<double>::_Reserve(a1);
      v4 = (__int64 *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 8LL;
  return result;
}
