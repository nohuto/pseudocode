/*
 * XREFs of sub_18024487C @ 0x18024487C
 * Callers:
 *     sub_180245128 @ 0x180245128 (sub_180245128.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024482C @ 0x18024482C (sub_18024482C.c)
 *     sub_180244C28 @ 0x180244C28 (sub_180244C28.c)
 *     sub_180244FFC @ 0x180244FFC (sub_180244FFC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18024487C(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // edx
  unsigned int v10; // edi
  int v11; // eax
  int v13; // edx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_WORD *)a1 == 4113 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&stru_1805FE440, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 72;
LABEL_7:
      sub_18006CA9C(
        (int)retaddr,
        v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        v5);
LABEL_22:
      sub_18001D3AC((__int64 *)&ppv);
      return v4;
    }
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 8));
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 73;
      goto LABEL_7;
    }
    v16 = 0LL;
    v7 = sub_18024482C((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))&ppv, &v16);
    v4 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        76,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
        v7);
LABEL_21:
      sub_18001D3AC(&v16);
      goto LABEL_22;
    }
    pvar.vt = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(v16, &unk_1806023C0, &pvar);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = sub_180244FFC(&pvar);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v10 = 0;
        if ( pvar.lVal )
        {
          while ( 1 )
          {
            v14 = 0LL;
            sub_18001D3AC(&v14);
            v11 = CustomStatePropertyDescription_CreateWithItemPropertyStore(v16, v10, &stru_1805F6C38, &v14);
            v4 = v11;
            if ( v11 < 0 )
              break;
            v11 = sub_180244C28(a2, &v14);
            v4 = v11;
            if ( v11 < 0 )
            {
              v13 = 88;
              goto LABEL_26;
            }
            sub_18001D3AC(&v14);
            if ( ++v10 >= pvar.lVal )
              goto LABEL_19;
          }
          v13 = 86;
LABEL_26:
          sub_18006CA9C(
            (int)retaddr,
            v13,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            v11);
          sub_18001D3AC(&v14);
        }
        else
        {
LABEL_19:
          v4 = 0;
        }
        goto LABEL_20;
      }
      v9 = 80;
    }
    else
    {
      v9 = 79;
    }
    sub_18006CA9C(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
      v8);
LABEL_20:
    PropVariantClear(&pvar);
    goto LABEL_21;
  }
  v4 = -2147418113;
  sub_18006CA9C(
    (int)retaddr,
    69,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
    -2147418113);
  return v4;
}
