/*
 * XREFs of ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJK@Z @ 0x1803F7D10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::UnadviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax

  v2 = 0;
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 50)
    && (v3 = *((_QWORD *)this + 24), v4 = a2 - 1LL, (v5 = *(_QWORD *)(v3 + 8 * v4)) != 0) )
  {
    if ( v4 < *((_QWORD *)this + 25) )
    {
      v6 = (_QWORD *)(v3 + 8 * v4);
      if ( v6 )
        *v6 = 0LL;
    }
    --*((_DWORD *)this + 56);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
