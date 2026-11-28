/*
 * XREFs of sub_1804064A4 @ 0x1804064A4
 * Callers:
 *     sub_1802F17B8 @ 0x1802F17B8 (sub_1802F17B8.c)
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406E88 @ 0x180406E88 (sub_180406E88.c)
 *     sub_1804071E0 @ 0x1804071E0 (sub_1804071E0.c)
 *     sub_18040721C @ 0x18040721C (sub_18040721C.c)
 */

__int64 __fastcall sub_1804064A4(_DWORD *a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  unsigned int v6; // esi
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // r8
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx

  v6 = 0;
  *a6 = 0LL;
  if ( a3 == (unsigned int)sub_1804071E0() )
  {
    (*(void (__fastcall **)(_DWORD *, HWND, _QWORD))(*(_QWORD *)a1 + 192LL))(a1, a2, (unsigned int)a1[75]);
    return 1;
  }
  if ( a3 <= 0x203 )
  {
    if ( a3 != 515 )
    {
      v10 = a3 - 7;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 153;
          if ( v12 )
          {
            v13 = v12 - 3;
            if ( v13 )
            {
              v14 = v13 - 7;
              if ( v14 )
              {
                v15 = v14 - 85;
                if ( !v15 )
                {
                  sub_180406E88(a1, a2, 1LL);
                  return v6;
                }
                v16 = v15 - 257;
                if ( v16 )
                {
                  if ( v16 != 1 )
                    return v6;
                  goto LABEL_13;
                }
              }
            }
          }
LABEL_30:
          if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 200LL))(a1) )
          {
            if ( !(*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 208LL))(a1) )
            {
              (*(void (__fastcall **)(_DWORD *, HWND, __int64))(*(_QWORD *)a1 + 192LL))(a1, a2, 1LL);
              if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 208LL))(a1) )
              {
                if ( !GetCapture() )
                {
                  SetCapture(a2);
                  a1[74] = 1;
                }
                return 1;
              }
            }
          }
          return v6;
        }
        v17 = 0LL;
      }
      else
      {
        v17 = 1LL;
      }
      sub_18040721C(a1, a2, v17);
      return v6;
    }
    return (unsigned int)a1[74];
  }
  v18 = a3 - 516;
  if ( !v18 )
    goto LABEL_30;
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( !v20 )
      return (unsigned int)a1[74];
    v21 = v20 - 5;
    if ( !v21 )
      goto LABEL_30;
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 8 && GetCapture() != a2 )
          a1[74] = 0;
        return v6;
      }
      return (unsigned int)a1[74];
    }
  }
LABEL_13:
  if ( a1[74] )
  {
    a1[74] = 0;
    if ( GetCapture() == a2 )
      ReleaseCapture();
    return 1;
  }
  return v6;
}
