/*
 * XREFs of ?GetAt@?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180246440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>::GetAt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v5; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD *); // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 48);
  v13 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, a2, &v13);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (**v13)(v13, a3, a4);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_6;
    v9 = 72LL;
  }
  else
  {
    v9 = 71LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\agileobjectarray.cpp",
    (const char *)(unsigned int)v7);
LABEL_6:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v10)[2])(v10);
  }
  return v8;
}
