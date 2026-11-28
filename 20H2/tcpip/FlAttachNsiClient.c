/*
 * XREFs of FlAttachNsiClient @ 0x1C019CF50
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall FlAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx

  v8 = a2 - 536;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x436D6C46u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x90uLL);
  *((_QWORD *)v11 + 1) = a5;
  *(_QWORD *)v11 = a4;
  *((_QWORD *)v11 + 5) = v8;
  *((_QWORD *)v11 + 3) = a1;
  *a6 = v11;
  *a7 = v8 + 624;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 224), (signed __int64)v11, 0LL) )
  {
    ExFreePoolWithTag(v11, 0);
    return 3221225473LL;
  }
  else
  {
    *(_DWORD *)(v8 + 232) = 2;
    v11[12] = 1;
    v11[20] = 1;
    v11[28] = 1;
    return 0LL;
  }
}
