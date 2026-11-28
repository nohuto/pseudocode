/*
 * XREFs of sub_180568EFC @ 0x180568EFC
 * Callers:
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180568E30 @ 0x180568E30 (sub_180568E30.c)
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 *     sub_180569AEC @ 0x180569AEC (sub_180569AEC.c)
 *     sub_18056A374 @ 0x18056A374 (sub_18056A374.c)
 *     sub_18056A40C @ 0x18056A40C (sub_18056A40C.c)
 */

__int64 __fastcall sub_180568EFC(__int64 a1, __int64 a2, char a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  int v10; // ebx
  unsigned int **v11; // r14
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // r12d
  int v15; // eax
  unsigned int v16; // ebp
  unsigned int v17; // esi
  __int64 *v18; // rdi
  unsigned __int16 *v19; // rax
  LPVOID v20; // rax
  void *v21; // r12
  __int64 *v23; // [rsp+20h] [rbp-48h] BYREF
  unsigned int **v25; // [rsp+88h] [rbp+20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  v10 = sub_180569960(a1, &v25);
  if ( v10 >= 0 )
  {
    v11 = v25;
    if ( !a2 )
      goto LABEL_32;
    v12 = sub_180569AEC(a1, a2, &a5);
    v10 = v12;
    if ( !v12 )
    {
      if ( *v11 )
        v13 = **v11;
      else
        v13 = 0;
      v14 = (unsigned int)a5;
      v10 = sub_18056A374(v13 - (unsigned int)a5, &v23);
      if ( v10 >= 0 )
      {
        v15 = a3 & 2;
        if ( (a3 & 1) != 0 )
        {
          v16 = v14;
          if ( (a3 & 2) != 0 )
            v16 = v13;
          v17 = 0;
        }
        else
        {
          v17 = v14 + 1;
          v16 = v13;
          if ( !v15 )
            v17 = v13;
        }
        v18 = v23;
        do
        {
          if ( v17 >= v16 )
            break;
          if ( v17 != v14 )
          {
            v19 = (unsigned __int16 *)sub_1800A7B40(**(int ***)(a1 + 24), v17);
            if ( v19 )
            {
              v20 = SHELL32_20(v19);
              v21 = v20;
              if ( v20 )
              {
                v10 = sub_180568E30(v18, (__int64)v20);
                if ( v10 < 0 )
                  CoTaskMemFree(v21);
              }
              v14 = (unsigned int)a5;
            }
            else
            {
              v10 = -2147467259;
            }
          }
          ++v17;
        }
        while ( v10 >= 0 );
        v11 = v25;
        if ( v10 >= 0 )
        {
          v10 = sub_18056A40C(v18, v5);
          if ( v10 >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        sub_180569408(v18);
      }
      goto LABEL_33;
    }
    if ( v12 >= 0 )
LABEL_32:
      v10 = sub_18056A40C(v11, v5);
LABEL_33:
    sub_180569408(v11);
  }
  return (unsigned int)v10;
}
