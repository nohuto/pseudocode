/*
 * XREFs of sub_140006830 @ 0x140006830
 * Callers:
 *     sub_1400067CC @ 0x1400067CC (sub_1400067CC.c)
 * Callees:
 *     sub_140006A58 @ 0x140006A58 (sub_140006A58.c)
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_1400522FC @ 0x1400522FC (sub_1400522FC.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 */

__int64 __fastcall sub_140006830(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebp
  __int64 v5; // rcx
  WCHAR *v6; // rax
  WCHAR *v7; // rdx
  __int64 v8; // rax
  char *v9; // r9
  WCHAR v10; // r8
  HANDLE v11; // rax
  HANDLE v12; // rdi
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  WCHAR *v17; // rax
  char *v18; // r8
  WCHAR v19; // dx
  HANDLE v20; // rax
  HANDLE v21; // rbx
  int v22; // eax
  int v23; // esi
  __int64 v25; // rsi
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  void *retaddr; // [rsp+268h] [rbp+0h]

  v3 = 0;
  *a3 = 0LL;
  sub_14002B870(Name, 260LL, a1);
  v5 = 260LL;
  v6 = Name;
  while ( *v6 )
  {
    ++v6;
    if ( !--v5 )
    {
      v25 = 2147483646LL;
      goto LABEL_11;
    }
  }
  v25 = 2147483646LL;
  v7 = &Name[260 - v5];
  v8 = 2147483646LL;
  v9 = (char *)((char *)L"_p0" - (char *)v7);
  while ( v8 )
  {
    v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
    if ( !v10 )
      break;
    *v7 = v10;
    --v8;
    ++v7;
    if ( !--v5 )
    {
      --v7;
      break;
    }
  }
  *v7 = 0;
LABEL_11:
  v11 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v12 = v11;
  if ( v11 )
  {
    v13 = sub_140006A58(v11);
    v14 = v13;
    if ( v13 < 0 )
    {
      sub_14005231C(retaddr, 206LL, "wil", (unsigned int)v13);
      v3 = v14;
    }
    else
    {
      v15 = 260LL;
      v16 = Name;
      while ( *v16 )
      {
        ++v16;
        if ( !--v15 )
          goto LABEL_23;
      }
      v17 = &Name[260 - v15];
      v18 = (char *)((char *)L"h" - (char *)v17);
      while ( v25 )
      {
        v19 = *(WCHAR *)((char *)v17 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v17 = v19;
        --v25;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          break;
        }
      }
      *v17 = 0;
LABEL_23:
      v20 = OpenSemaphoreW(0x1F0003u, 0, Name);
      v21 = v20;
      if ( v20 )
      {
        v22 = sub_140006A58(v20);
        v23 = v22;
        if ( v22 >= 0 )
        {
          sub_140009C84(v21);
          *a3 = 0LL;
          goto LABEL_26;
        }
        sub_14005231C(retaddr, 214LL, "wil", (unsigned int)v22);
        sub_140009C84(v21);
      }
      else
      {
        v23 = sub_1400522FC(retaddr, 212LL, "wil");
      }
      v3 = v23;
    }
  }
  else if ( GetLastError() != 2 )
  {
    v3 = sub_1400522FC(retaddr, 200LL, "wil");
  }
LABEL_26:
  if ( v12 )
    sub_140009C84(v12);
  return v3;
}
