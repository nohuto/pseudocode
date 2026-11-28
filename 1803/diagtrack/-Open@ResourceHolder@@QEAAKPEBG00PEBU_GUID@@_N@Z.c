/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801F4A0C
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z @ 0x1801F4800 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801F3F00 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801F45F8 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x1801F4E70 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 */

__int64 __fastcall ResourceHolder::Open(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        const struct _GUID *a5)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int i; // edx
  __int64 v10; // r8
  unsigned int v11; // eax
  bool v12; // zf
  __int64 v13; // rax
  _DWORD *v14; // rdx
  unsigned int v15; // r8d

  result = ResourceHolder::LoadAndValidateGlobalResource(this, a2, a3, a4);
  v7 = 0;
  if ( !(_DWORD)result )
  {
    v8 = *(_QWORD *)this + 16LL;
    for ( i = 0; ; ++i )
    {
      v10 = *((_QWORD *)this + 1);
      v11 = *(_DWORD *)(v10 + 12);
      v12 = i == v11;
      if ( i >= v11 )
        break;
      v13 = *(_QWORD *)v8 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v8 == *(_QWORD *)&a5->Data1 )
        v13 = *(_QWORD *)(v8 + 8) - *(_QWORD *)a5->Data4;
      if ( !v13 )
      {
        *((_QWORD *)this + 2) = *(_QWORD *)this + *(unsigned int *)(v8 + 16);
        v12 = i == *(_DWORD *)(v10 + 12);
        break;
      }
      v8 += 20LL;
    }
    if ( v12 )
    {
      ResourceHolder::Close(this);
      return 13LL;
    }
    else
    {
      v14 = (_DWORD *)*((_QWORD *)this + 2);
      if ( (unsigned __int64)*(unsigned int *)(v8 + 16) + 16 > *((unsigned int *)this + 6)
        || *v14 != 1414939991
        || (v15 = v14[3], v15 > 0x1FFFFFFF)
        || !ResourceHolder::ValidateBytes(this, v14, 8 * v15) )
      {
        v7 = 13;
        ResourceHolder::Close(this);
      }
      return v7;
    }
  }
  return result;
}
