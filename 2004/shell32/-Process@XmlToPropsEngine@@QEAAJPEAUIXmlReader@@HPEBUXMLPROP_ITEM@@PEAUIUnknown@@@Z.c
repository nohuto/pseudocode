/*
 * XREFs of ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18049131C
 * Callers:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180491458 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18048EAC8 (--1CXPContext@@QEAA@XZ.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804936C0 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XmlToPropsEngine::Process(
        XmlToPropsEngine *this,
        struct IXmlReader *a2,
        __int64 a3,
        PCWSTR *a4,
        IUnknown *punk)
{
  int v7; // ebx
  bool v8; // sf
  PCWSTR psz1; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v12[56]; // [rsp+30h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+68h] [rbp-30h] BYREF

  *((_QWORD *)this + 1) = a2;
  memset_0(v12, 0, 0x48uLL);
  IUnknown_Set(&ppunk, punk);
  *(_QWORD *)this = v12;
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), &v11);
  if ( v7 )
  {
LABEL_8:
    v8 = v7 < 0;
    goto LABEL_9;
  }
  do
  {
    if ( v11 == 1 )
      break;
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1), &v11);
  }
  while ( !v7 );
  v8 = v7 < 0;
  if ( !v7 )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz1,
           0LL) < 0
      || StrCmpIW(psz1, a4[2]) )
    {
      goto LABEL_10;
    }
    v7 = XmlToPropsEngine::_ProcessElement(this, (const struct XMLPROP_ITEM *)a4, 1);
    goto LABEL_8;
  }
LABEL_9:
  if ( v8 )
LABEL_10:
    v7 = -2147024885;
  CXPContext::~CXPContext((CXPContext *)v12);
  return (unsigned int)v7;
}
