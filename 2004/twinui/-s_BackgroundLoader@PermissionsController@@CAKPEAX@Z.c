/*
 * XREFs of ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x180423300
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000AB68 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x180422F1C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 */

__int64 __fastcall PermissionsController::s_BackgroundLoader(HANDLE *a1)
{
  int v1; // esi
  HANDLE CurrentProcess; // rbx
  HANDLE v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  DWORD dwindex; // [rsp+50h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v4 = GetCurrentProcess();
  if ( DuplicateHandle(v4, a1[11], CurrentProcess, &TargetHandle, 0, 0, 2u) )
    v1 = PermissionsController::_BackgroundLoader((PermissionsController *)a1, v5, v6);
  CSafeElementProxy::Release((CSafeElementProxy *)a1);
  if ( v1 )
    CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, &TargetHandle, &dwindex);
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return 0LL;
}
