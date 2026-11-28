/*
 * XREFs of RSCLIBFlushContext @ 0x1C006F1B8
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C006E540 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     RscLibExFlushScu @ 0x1C006EDD0 (RscLibExFlushScu.c)
 */

void __fastcall RSCLIBFlushContext(__int64 a1, __int64 **a2, _DWORD *a3)
{
  int v3; // esi
  _DWORD *v4; // rdi
  __int64 *v8; // rax
  __int64 **v9; // rcx
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (_DWORD *)(a1 + 16);
  do
  {
    if ( !*v4 )
      break;
    *v4 = 0;
    v8 = RscLibExFlushScu((unsigned __int8 *)(48LL * v3++ + a1 + 32), *(_QWORD *)a1, &v10, &v11);
    *(_WORD *)(a1 + 8) += v10;
    ++v4;
    *(_DWORD *)(a1 + 12) += v11;
    v9 = (__int64 **)*a2;
    ++*(_WORD *)(a1 + 10);
    ++*a3;
    *a2 = v8;
    *v9 = v8;
  }
  while ( v3 < 3 );
}
