/*
 * XREFs of sub_18012A11C @ 0x18012A11C
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_2 @ 0x18012A8F1 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18012A8F1.c)
 *     ?dtor$0@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_5 @ 0x18047228D (-dtor$0@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_18047228D.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18012A11C(_BYTE *a1)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax
  __int64 v4; // rdx

  v1 = 0;
  if ( a1[8] )
  {
    a1[8] = 0;
    v3 = *(_QWORD **)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
    {
      v4 = 0LL;
      do
      {
        CoTaskMemFree(*(LPVOID *)(*v3 + 8 * v4));
        v3 = *(_QWORD **)a1;
        v4 = ++v1;
      }
      while ( (unsigned __int64)v1 < *(_QWORD *)(*(_QWORD *)a1 + 8LL) );
    }
  }
}
