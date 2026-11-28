/*
 * XREFs of sub_1800692C8 @ 0x1800692C8
 * Callers:
 *     sub_1800691AC @ 0x1800691AC (sub_1800691AC.c)
 *     sub_1800D8F40 @ 0x1800D8F40 (sub_1800D8F40.c)
 *     sub_1801EF99C @ 0x1801EF99C (sub_1801EF99C.c)
 *     sub_1801F04E0 @ 0x1801F04E0 (sub_1801F04E0.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 *     sub_18038D7E8 @ 0x18038D7E8 (sub_18038D7E8.c)
 *     sub_180516BA4 @ 0x180516BA4 (sub_180516BA4.c)
 * Callees:
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_819 @ 0x1801BFFC0 (SHELL32_819.c)
 */

__int64 __fastcall sub_1800692C8(__int64 a1, char **a2, unsigned int *a3)
{
  HRESULT v5; // ebx
  const BYTE *v6; // rax
  __int64 v8; // rdx
  IStream *v9; // rax
  IStream *v10; // rdi
  char *v11; // rsi
  unsigned int v12; // ebp
  unsigned int v13; // edx
  int v14; // eax
  char *v15; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = (const BYTE *)sub_1800A8188(a1, 3203334160LL);
  if ( v6 )
  {
    if ( !*((_WORD *)v6 + 1) )
    {
      v8 = *(unsigned __int16 *)v6;
      if ( v8 != 8 )
      {
        v5 = -2147024882;
        v9 = SHCreateMemStream(v6 + 8, (int)v8 - 8);
        v10 = v9;
        if ( v9 )
        {
          IStream_Reset(v9);
          pv = 0;
          v5 = IStream_Read(v10, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v15 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = sub_1800A6F0C(pv, 1LL, 8LL * pv, &v15);
                if ( v5 >= 0 )
                {
                  v11 = v15;
                  v12 = 0;
                  while ( 1 )
                  {
                    v13 = pv;
                    if ( v12 >= pv )
                      break;
                    v14 = SHELL32_819(v10, &stru_18060E120, &v11[8 * v12++]);
                    v5 = v14;
                    if ( v14 < 0 )
                    {
                      v13 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    sub_180069224(v11, v13);
                  }
                  else
                  {
                    *a2 = v11;
                    *a3 = v13;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
        }
      }
    }
  }
  return (unsigned int)v5;
}
