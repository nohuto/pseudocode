/*
 * XREFs of ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x180028F38
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001749C (--1-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$allocator.c)
 *     ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180023E04 (--1-$list@JV-$allocator@J@std@@@std@@QEAA@XZ.c)
 *     ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180162A8C (--1-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTokenRe.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180162BB4 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180168984 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ??1CWcmListener@@UEAA@XZ @ 0x18022BAF4 (--1CWcmListener@@UEAA@XZ.c)
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x18022C600 (-Stop@CWcmListener@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<long>::clear(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *(_QWORD **)a1;
  v3 = **(_QWORD ***)a1;
  *v1 = v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
}
