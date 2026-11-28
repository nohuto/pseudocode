/*
 * XREFs of _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x180061910
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x180061900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 *result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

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
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  v4 = 0LL;
  v20 = 0LL;
  result = &v17;
  v19 = 0;
  v21 = &v17;
  if ( v18 )
  {
    while ( 1 )
    {
      v6 = v20;
      v7 = *result;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        v4 = v19;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v4,
             &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
             &v20);
      if ( v8 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v8);
      result = v21;
      v4 = v19 + 1;
      v19 = v4;
      if ( (unsigned int)v4 >= *((_DWORD *)v21 + 2) )
        goto LABEL_10;
    }
    result = v21;
    LODWORD(v4) = v19;
  }
LABEL_10:
  v9 = v18;
LABEL_11:
  while ( (_DWORD)v4 != v9 || result != &v17 )
  {
    v10 = v20;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(v10, *((unsigned int *)a1 + 2), a1[2]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = v20;
    v4 = ++v19;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      v4 = v19;
    }
    result = v21;
    if ( (unsigned int)v4 < *((_DWORD *)v21 + 2) )
    {
      while ( 1 )
      {
        v12 = v20;
        v13 = *result;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          v4 = v19;
        }
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                v13,
                v4,
                &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
                &v20);
        if ( v14 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v14);
        result = v21;
        v4 = v19 + 1;
        v19 = v4;
        if ( (unsigned int)v4 >= *((_DWORD *)v21 + 2) )
          goto LABEL_11;
      }
      result = v21;
      LODWORD(v4) = v19;
    }
  }
  v15 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    result = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return result;
}
