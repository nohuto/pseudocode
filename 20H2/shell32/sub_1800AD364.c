/*
 * XREFs of sub_1800AD364 @ 0x1800AD364
 * Callers:
 *     sub_1800ABE80 @ 0x1800ABE80 (sub_1800ABE80.c)
 *     sub_180537A50 @ 0x180537A50 (sub_180537A50.c)
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 *     sub_18053BCF0 @ 0x18053BCF0 (sub_18053BCF0.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AD3D0 @ 0x1800AD3D0 (sub_1800AD3D0.c)
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 *     sub_18053AEBC @ 0x18053AEBC (sub_18053AEBC.c)
 */

void __fastcall sub_1800AD364(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  BOOL v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  LPVOID v10; // rbx

  if ( (*(_BYTE *)(a1 + 520) & 0x20) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 552);
    if ( a3 )
    {
      *(_QWORD *)(a1 + 552) = a2;
      v6 = a2 != v5;
    }
    else
    {
      if ( a2 != v5 )
        return;
      v6 = 1;
    }
    if ( v6 )
    {
      v7 = sub_1800AD3D0(a1);
      v8 = v7;
      if ( v7 )
      {
        v9 = *(_QWORD *)(v7 + 272);
        if ( v9 )
        {
          PostMessageW(*(HWND *)(v9 + 32), dword_1806D751C, 0LL, 0LL);
          if ( *(_DWORD *)(a1 + 16) )
          {
            v10 = sub_1800AC040();
            while ( (unsigned int)sub_18053AEBC(v10, a2) )
              ;
          }
        }
        sub_1800BA7D0(v8);
      }
    }
  }
}
