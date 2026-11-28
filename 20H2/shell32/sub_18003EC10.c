/*
 * XREFs of sub_18003EC10 @ 0x18003EC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_18003EC10(__int64 a1, IUnknown *a2)
{
  unsigned int i; // ebx
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rbp

  if ( !a2 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = *(_DWORD **)(a1 + 64);
      v6 = v5 ? *v5 : 0;
      if ( (int)i >= v6 )
        break;
      v7 = sub_1800A0920(v5, i);
      v8 = v7;
      if ( v7 )
      {
        IUnknown_SetSite(*(IUnknown **)(v7 + 144), 0LL);
        IUnknown_SetSite(*(IUnknown **)(v8 + 176), 0LL);
      }
    }
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
