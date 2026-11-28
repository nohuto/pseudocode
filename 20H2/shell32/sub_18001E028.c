/*
 * XREFs of sub_18001E028 @ 0x18001E028
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_180231BF8 @ 0x180231BF8 (sub_180231BF8.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001E028(__int64 a1)
{
  __int64 v2; // rdi
  HRESULT v3; // eax
  int v4; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a1 + 112;
  if ( *(_QWORD *)(a1 + 112) )
    return 0LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v3 = SHGetItemFromDataObject(*(IDataObject **)(a1 + 128), DOGIF_DEFAULT, &stru_1805F46A0, &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_18006CA9C(retaddr, 1328LL, "shell\\shell32\\defcm.cpp", (unsigned int)v3);
      goto LABEL_6;
    }
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v11) )
    {
      v4 = -2147020546;
      goto LABEL_6;
    }
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F6618,
           &stru_1805F6698,
           v2);
    if ( v4 < 0 )
    {
LABEL_6:
      sub_18001DEC0((__int64 *)&ppv);
      return (unsigned int)v4;
    }
    sub_18001DEC0((__int64 *)&ppv);
    return 0LL;
  }
  v6 = *(__int64 **)(a1 + 152);
  if ( v6 )
  {
    v7 = *v6;
    v8 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(a1 + 232) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, const IID *, _QWORD, __int64))(v7 + 80))(
             v6,
             v8,
             1LL,
             *(_QWORD *)(a1 + 224),
             &stru_1805F6698,
             0LL,
             v2);
      if ( v4 < 0 )
      {
        v9 = 1343LL;
LABEL_16:
        sub_18006CA9C(retaddr, v9, "shell\\shell32\\defcm.cpp", (unsigned int)v4);
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, const IID *, __int64))(v7 + 64))(v6, v8, &stru_1805F6698, v2);
      if ( v4 < 0 )
      {
        v9 = 1347LL;
        goto LABEL_16;
      }
    }
    return 0LL;
  }
  return 2147500037LL;
}
