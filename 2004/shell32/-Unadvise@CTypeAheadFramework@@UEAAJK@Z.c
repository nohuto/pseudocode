/*
 * XREFs of ?Unadvise@CTypeAheadFramework@@UEAAJK@Z @ 0x1805027E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypeAheadFramework::Unadvise(CTypeAheadFramework *this, int a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax

  if ( a2 )
  {
    if ( a2 - 1 < *((_DWORD *)this + 18) )
    {
      v2 = *((_QWORD *)this + 8);
      v3 = a2 - 1LL;
      v4 = *(_QWORD *)(v2 + 8 * v3);
      if ( v4 )
      {
        if ( v3 < *((_QWORD *)this + 9) )
        {
          v5 = (_QWORD *)(v2 + 8 * v3);
          if ( v5 )
            *v5 = 0LL;
        }
        --*((_DWORD *)this + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  return 0LL;
}
