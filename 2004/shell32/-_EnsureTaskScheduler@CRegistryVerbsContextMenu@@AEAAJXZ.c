/*
 * XREFs of ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1802FBAC8
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1802FC488 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CRegistryVerbsContextMenu::_EnsureTaskScheduler(CRegistryVerbsContextMenu *this)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)((char *)this + 200);
  if ( *((_QWORD *)this + 25) )
    return 0;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 9),
             &IID_IShellTaskScheduler,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             ppv);
  if ( result < 0 )
    return CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  return result;
}
