/*
 * XREFs of ?UnadviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJK@Z @ 0x180366D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::UnadviseImeCompatible(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rdx

  if ( a2 )
  {
    v2 = 0;
    v3 = a2 - 1;
    if ( v3 < *((_DWORD *)this + 40) )
    {
      v4 = v3;
      v5 = *((_QWORD *)this + 19);
      v6 = *(_QWORD *)(v5 + 8 * v4);
      if ( v6 )
      {
        if ( v4 < *((_QWORD *)this + 20) )
        {
          v7 = (_QWORD *)(v5 + 8 * v4);
          if ( v7 )
            *v7 = 0LL;
        }
        --*((_DWORD *)this + 46);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
