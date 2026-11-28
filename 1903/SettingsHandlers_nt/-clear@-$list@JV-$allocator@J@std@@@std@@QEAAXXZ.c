/*
 * XREFs of ?clear@?$list@JV?$allocator@J@std@@@std@@QEAAXXZ @ 0x18002A430
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800178C8 (--1-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$allocator.c)
 *     ??1?$list@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x180025084 (--1-$list@JV-$allocator@J@std@@@std@@QEAA@XZ.c)
 *     ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x1801421B4 (--1-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTokenRe.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180142268 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x18014331C (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ??1CWcmListener@@UEAA@XZ @ 0x1801FD740 (--1CWcmListener@@UEAA@XZ.c)
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x1801FE210 (-Stop@CWcmListener@@UEAAXXZ.c)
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
