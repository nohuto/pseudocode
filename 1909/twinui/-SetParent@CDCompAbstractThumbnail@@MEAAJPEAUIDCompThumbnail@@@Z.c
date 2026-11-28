/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18009AFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, struct IDCompThumbnail *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // r14d
  char *v9; // rdx
  char *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v16; // rdx
  char *v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h]
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+38h]
  __int64 *v22; // [rsp+90h] [rbp+40h]

  v4 = (_QWORD *)((char *)this - 24);
  v17 = (char *)this - 24;
  if ( this != (CDCompAbstractThumbnail *)24 )
    (*(void (__fastcall **)(char *))(*v4 + 8LL))((char *)this - 24);
  v5 = v4[57];
  v21 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v22 = &v18;
  v6 = v5;
  v18 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = v18;
  }
  v19 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v6 + 24LL))(v6, &GUID_NULL);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v20 = 0LL;
  if ( a2 )
    v7 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, __int64 *))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v20);
  else
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 53) + 56LL))(*((_QWORD *)this + 53), &v20);
  v8 = v7;
  if ( v7 < 0 )
    goto LABEL_26;
  v9 = v4 ? (char *)this + 8 : 0LL;
  v10 = (char *)this + 8;
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 55) + 32LL))(*((_QWORD *)this + 55), v9);
  if ( v8 < 0 )
    goto LABEL_26;
  if ( !v4 )
    v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, v10, 0LL, 0LL);
  if ( v8 < 0 )
    goto LABEL_26;
  v11 = *((_QWORD *)this + 55);
  v12 = v20;
  if ( v11 != v20 )
  {
    v13 = v20;
    if ( v20 )
    {
      (*(void (**)(void))(*(_QWORD *)v20 + 8LL))();
      v11 = *((_QWORD *)this + 55);
      v12 = v20;
    }
    *((_QWORD *)this + 55) = v13;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_26:
      v12 = v20;
    }
  }
  if ( v12 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v14 = v18;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 0LL);
    v14 = v18;
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19);
    v16 = v19;
    v14 = v18;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      v14 = v18;
    }
  }
  if ( v14 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v17 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)v8;
}
