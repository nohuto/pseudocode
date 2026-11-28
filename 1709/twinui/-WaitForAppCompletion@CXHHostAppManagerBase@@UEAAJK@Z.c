/*
 * XREFs of ?WaitForAppCompletion@CXHHostAppManagerBase@@UEAAJK@Z @ 0x1804A0290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::WaitForAppCompletion(CXHHostAppManagerBase *this, DWORD timeout)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  IOSTaskCompletion *ptr; // [rsp+50h] [rbp+18h] BYREF

  ptr = this[-1].m_taskCompletion.ptr_;
  v2 = CoWaitForMultipleHandles(0, timeout, 1u, (LPHANDLE)&ptr, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x81u,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
      v2);
  return v3;
}
