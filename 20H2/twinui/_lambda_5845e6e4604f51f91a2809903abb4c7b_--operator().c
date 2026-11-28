/*
 * XREFs of _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x18006DAC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x18006DAB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 *v24; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *a1;
  v17 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v18 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 24LL))(v1, &v18);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3,
      v16);
  v4 = 0LL;
  v5 = &v17;
  v20 = 0LL;
  v19 = 0;
  v21 = &v17;
  if ( v18 )
  {
    while ( 1 )
    {
      v6 = *v5;
      v7 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v4 = v19;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             v4,
             &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
             &v20);
      if ( v8 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v8,
        v16);
      v5 = v21;
      v4 = v19 + 1;
      v19 = v4;
      if ( (unsigned int)v4 >= *((_DWORD *)v21 + 2) )
        goto LABEL_10;
    }
    v5 = v21;
    LODWORD(v4) = v19;
  }
LABEL_10:
  v23 = 0LL;
  v22 = v18;
  v24 = &v17;
LABEL_11:
  while ( (_DWORD)v4 != v22 || v5 != v24 )
  {
    v9 = v20;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(v9, *((unsigned int *)a1 + 2), a1[2]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = v20;
    v4 = ++v19;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v4 = v19;
    }
    while ( 1 )
    {
      v5 = v21;
      if ( (unsigned int)v4 >= *((_DWORD *)v21 + 2) )
        break;
      v11 = *v21;
      v12 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        v4 = v19;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
              v11,
              v4,
              &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
              &v20);
      if ( v13 >= 0 )
      {
        v5 = v21;
        LODWORD(v4) = v19;
        goto LABEL_11;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v13,
        v16);
      v4 = ++v19;
    }
  }
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
