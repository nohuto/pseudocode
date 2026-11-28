/*
 * XREFs of ??1CStandardEnum@@UAE@XZ @ 0x69CBC6AF
 * Callers:
 *     ??_ECStandardEnum@@UAEPAXI@Z @ 0x69CBC710 (--_ECStandardEnum@@UAEPAXI@Z.c)
 *     ?Release@CStandardEnum@@UAGKXZ @ 0x69CBC960 (-Release@CStandardEnum@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CStandardEnum@@UAGKXZ @ 0x69CBC960 (-Release@CStandardEnum@@UAGKXZ.c)
 */

void __thiscall CStandardEnum::~CStandardEnum(CStandardEnum *this)
{
  CStandardEnum *v2; // eax
  void *v3; // eax
  int v4; // ebx
  int v5; // [esp-Ch] [ebp-10h]

  v2 = (CStandardEnum *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &CStandardEnum::`vftable';
  if ( v2 )
  {
    CStandardEnum::Release(v2);
  }
  else
  {
    v3 = (void *)*((_DWORD *)this + 10);
    if ( v3 )
    {
      v4 = 0;
      if ( *((_DWORD *)this + 9) && *((int *)this + 6) > 0 )
      {
        do
        {
          v5 = *(_DWORD *)(v4 * *((_DWORD *)this + 7) + *((_DWORD *)this + 10));
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
          ++v4;
        }
        while ( v4 < *((_DWORD *)this + 6) );
        v3 = (void *)*((_DWORD *)this + 10);
      }
      GlobalFree(v3);
    }
  }
}
