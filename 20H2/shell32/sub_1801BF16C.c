/*
 * XREFs of sub_1801BF16C @ 0x1801BF16C
 * Callers:
 *     sub_1801BED70 @ 0x1801BED70 (sub_1801BED70.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BDCFC @ 0x1801BDCFC (sub_1801BDCFC.c)
 *     sub_1801BF5B0 @ 0x1801BF5B0 (sub_1801BF5B0.c)
 */

__int64 __fastcall sub_1801BF16C(WCHAR *a1, __int64 a2)
{
  HRESULT v3; // edi
  _DWORD *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  unsigned __int16 v7; // r15
  char v8; // al
  __int64 *v9; // r13
  __int64 v10; // rax
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // r14
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  const PROPVARIANT *v16; // r9
  __int128 *QuadPart; // rax
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  _OWORD *v21; // [rsp+20h] [rbp-50h]
  int v22; // [rsp+28h] [rbp-48h]
  __int128 v23; // [rsp+30h] [rbp-40h]
  _OWORD *v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  PWSTR ppszOut; // [rsp+58h] [rbp-18h] BYREF

  ppszOut = a1;
  v3 = -2147024809;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a1 )
  {
    v4 = *(_DWORD **)a1;
    v3 = 0;
    v5 = *(_QWORD *)a1 ? *v4 : 0;
    if ( v5 )
    {
      v3 = -2147286953;
      v7 = *(_WORD *)sub_1800A0920((__int64)v4, 0);
      if ( v7 == 8 )
        v7 = 31;
      if ( (v7 & 0x1000) == 0 )
      {
        v8 = sub_1801BDCFC(v6, v7);
        if ( (v8 & 0x1F) != 0 )
        {
          v3 = -2147024882;
          v23 = 0LL;
          v24 = CoTaskMemAlloc(v5 * (v8 & 0x1Fu));
          if ( v24 )
          {
            v9 = (__int64 *)ppszOut;
            v10 = v5;
            v11 = 0;
            v12 = 0;
            DWORD2(v23) = 0;
            v3 = 0;
            v22 = 0;
            v13 = 0LL;
            v25 = v10;
            v21 = v24;
            while ( 1 )
            {
              if ( v13 >= v10 )
              {
LABEL_37:
                if ( v3 < 0 )
                {
                  CoTaskMemFree(v24);
                }
                else
                {
                  LOWORD(v23) = v7 | 0x1000;
                  *(_OWORD *)a2 = v23;
                  *(_QWORD *)(a2 + 16) = v24;
                }
                return (unsigned int)v3;
              }
              v14 = (unsigned __int16 *)sub_1800A0920(*v9, v12);
              if ( !(unsigned int)sub_1801BF5B0(*v14, v7, v15, v14) )
                goto LABEL_34;
              if ( v7 <= 0x13u )
                break;
              switch ( v7 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_23;
                case 0x1Fu:
                  v3 = PropVariantToStringAlloc(v16, &ppszOut);
                  if ( v3 >= 0 )
                  {
                    *((_QWORD *)v24 + v13) = ppszOut;
LABEL_22:
                    DWORD2(v23) = ++v11;
                  }
LABEL_35:
                  v19 = v21;
                  goto LABEL_36;
                case 0x40u:
                  goto LABEL_23;
              }
              if ( v7 != 72 )
                goto LABEL_34;
              QuadPart = (__int128 *)v16->hVal.QuadPart;
              if ( !QuadPart )
                goto LABEL_34;
              v18 = *QuadPart;
              v19 = v21;
              v3 = 0;
              DWORD2(v23) = ++v11;
              *v21 = v18;
LABEL_36:
              v12 = v22 + 1;
              v21 = v19 + 1;
              v10 = v25;
              ++v13;
              ++v22;
              if ( v3 < 0 )
                goto LABEL_37;
            }
            if ( v7 != 19 )
            {
              if ( v7 == 2 )
                goto LABEL_21;
              if ( v7 != 3 )
              {
                if ( v7 == 5 )
                {
LABEL_23:
                  *((_QWORD *)v24 + v13) = v16->hVal.QuadPart;
                  goto LABEL_22;
                }
                if ( v7 != 11 && v7 != 18 )
                {
LABEL_34:
                  v3 = -2147286953;
                  goto LABEL_35;
                }
LABEL_21:
                *((_WORD *)v24 + v13) = v16->iVal;
                goto LABEL_22;
              }
            }
            *((_DWORD *)v24 + v13) = v16->lVal;
            goto LABEL_22;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
