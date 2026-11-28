/*
 * XREFs of sub_1803515C0 @ 0x1803515C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180267B60 @ 0x180267B60 (sub_180267B60.c)
 *     sub_1802765CC @ 0x1802765CC (sub_1802765CC.c)
 *     sub_18027687C @ 0x18027687C (sub_18027687C.c)
 *     sub_180350E34 @ 0x180350E34 (sub_180350E34.c)
 *     sub_180352310 @ 0x180352310 (sub_180352310.c)
 *     sub_180353508 @ 0x180353508 (sub_180353508.c)
 *     sub_180353814 @ 0x180353814 (sub_180353814.c)
 *     sub_180353CFC @ 0x180353CFC (sub_180353CFC.c)
 *     sub_180354074 @ 0x180354074 (sub_180354074.c)
 */

__int64 __fastcall sub_1803515C0(unsigned __int16 *a1, WCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r14
  __int64 v7; // rcx
  int v8; // eax
  _WORD *v9; // rcx
  unsigned int v10; // eax
  const WCHAR *v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  UINT DriveTypeW; // eax
  unsigned int v23; // [rsp+58h] [rbp+28h] BYREF

  v3 = 58;
  v4 = a3;
  v23 = 58;
  *a2 = 0;
  if ( !sub_18004640C((__int64)a1) )
  {
    if ( (unsigned int)sub_180352310(v7) )
    {
      v19 = *(_QWORD *)(v18 + 576);
      if ( *(_DWORD *)(v19 + 36) == 4 )
      {
        v20 = ((__int64 (*)(void))sub_180354074)();
      }
      else
      {
        if ( *(_DWORD *)(v19 + 36) != 8 )
        {
LABEL_46:
          sub_180267B60(v3, a2, v4, &v23);
          return v23;
        }
        v20 = ((__int64 (*)(void))sub_180353814)();
      }
      v3 = v20;
      goto LABEL_41;
    }
    if ( !(unsigned int)sub_18027687C((unsigned __int16 *)v18, a2, v4, 1) )
    {
      DriveTypeW = GetDriveTypeW(a1 + 26);
      v10 = sub_1802765CC(a1 + 26, DriveTypeW);
      goto LABEL_44;
    }
LABEL_12:
    v10 = PathParseIconLocationW(a2);
LABEL_44:
    v23 = v10;
    v3 = v10;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 576) + 36LL) != 4 )
  {
LABEL_9:
    v9 = *(_WORD **)(*((_QWORD *)a1 + 72) + 144LL);
    if ( !v9 || !*v9 || (int)sub_180350E34((__int64)a1, a2) < 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 368LL))(a1) )
      {
        if ( (*(unsigned int (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a1 + 488LL))(a1)
          || (v11 = *(const WCHAR **)(*((_QWORD *)a1 + 72) + 168LL)) == 0LL )
        {
          v11 = *(const WCHAR **)(*((_QWORD *)a1 + 72) + 160LL);
        }
        sub_180103AB4(a2, v4, v11, 0LL, 0LL, 0x900u);
      }
      if ( !*a2 && !(unsigned int)sub_18027687C(a1, a2, v4, 1) )
      {
        v12 = *(_DWORD *)(*((_QWORD *)a1 + 72) + 36LL);
        if ( v12 == 16 )
        {
          v10 = sub_180353508(a1);
          goto LABEL_44;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 2;
            if ( !v15 )
            {
              v10 = sub_180354074(a1);
              goto LABEL_44;
            }
            v16 = v15 - 4;
            if ( !v16 )
            {
              v10 = sub_180353814(a1);
              goto LABEL_44;
            }
            v17 = v16 - 8;
            if ( v17 )
            {
              if ( v17 == 16 )
                v3 = 140;
              else
                v3 = 58;
            }
            else
            {
              v3 = 11;
            }
          }
          else
          {
            v3 = 5;
          }
        }
        else
        {
          v3 = 6;
        }
LABEL_41:
        v23 = v3;
        goto LABEL_45;
      }
    }
    goto LABEL_12;
  }
  v8 = ((__int64 (*)(void))sub_180354074)();
  if ( v8 == 7 )
  {
    if ( !(unsigned int)sub_180353CFC(a1, a2, (unsigned int)v4) )
      goto LABEL_7;
    v8 = PathParseIconLocationW(a2);
  }
  v23 = v8;
  v3 = v8;
LABEL_7:
  if ( *a2 )
    return v3;
  if ( v3 == 58 )
    goto LABEL_9;
LABEL_45:
  if ( !*a2 )
    goto LABEL_46;
  return v3;
}
