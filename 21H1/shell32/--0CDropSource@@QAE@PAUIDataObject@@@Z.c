/*
 * XREFs of ??0CDropSource@@QAE@PAUIDataObject@@@Z @ 0x69A8E5C8
 * Callers:
 *     ?CDropSource_CreateInstance@@YGJPAPAUIDropSource@@PAUIDataObject@@@Z @ 0x69A8E7BA (-CDropSource_CreateInstance@@YGJPAPAUIDropSource@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 */

CDropSource *__thiscall CDropSource::CDropSource(CDropSource *this, struct IDataObject *a2)
{
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+4h] [ebp-4h]

  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CDropSource::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 3) = a2;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))a2->AddRef)(a2->AddRef, a2);
  DataObj_SetDWORDOpt((struct IDataObject *)1, v4, v5);
  return this;
}
