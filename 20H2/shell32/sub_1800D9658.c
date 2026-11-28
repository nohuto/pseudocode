/*
 * XREFs of sub_1800D9658 @ 0x1800D9658
 * Callers:
 *     sub_1800D9580 @ 0x1800D9580 (sub_1800D9580.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ILSaveToStream @ 0x180274B00 (ILSaveToStream.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_1800D9658(__int64 a1, IPropertyBag *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // r9
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  IStream *v8; // rbx
  const ITEMIDLIST *v9; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16);
  v4 = 0LL;
  v14 = 0LL;
  if ( v3 )
  {
    v5 = (**v3)(v3, &riid, &v14);
    v4 = v14;
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v4 + 64LL))(
           v4,
           1LL,
           &stru_1805F5510,
           &v11) >= 0 )
    {
      v13 = 0LL;
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v11)(v11, &unk_180627830, &v13);
      v7 = v13;
      if ( v6 < 0 )
        v7 = v11;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v10) >= 0 && v10 == 1 )
      {
        v8 = SHCreateMemStream(0LL, 0);
        if ( v8 )
        {
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 0LL,
                 &stru_1805FB728,
                 &v12) >= 0 )
          {
            v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            if ( ILSaveToStream(v8, v9) >= 0 )
            {
              IStream_Reset(v8);
              if ( IStream_Size(v8, &pui) >= 0 )
              {
                if ( pui.QuadPart )
                  PSPropertyBag_WriteStream(a2, L"Selection", v8);
              }
            }
          }
          ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
          sub_1800E2310(&v12);
        }
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    sub_180005630(&v11);
  }
  sub_1800E2310(&v14);
}
