/*
 * XREFs of ??0CACLMulti@@QAE@XZ @ 0x69B87A02
 * Callers:
 *     ?CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z @ 0x69B87BA0 (-CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z.c)
 *     _CACLMulti_CreateInstance@12 @ 0x69B88200 (_CACLMulti_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CACLMulti *__thiscall CACLMulti::CACLMulti(CACLMulti *this)
{
  CACLMulti *result; // eax

  *((_DWORD *)this + 8) = 0;
  result = this;
  *(_DWORD *)this = &CACLMulti::`vftable'{for `IEnumACString'};
  *((_DWORD *)this + 1) = &CACLMulti::`vftable'{for `IObjMgr'};
  *((_DWORD *)this + 2) = &CACLMulti::`vftable'{for `IACList'};
  *((_DWORD *)this + 3) = &CACLMulti::`vftable'{for `ISetCancelObject'};
  *((_DWORD *)this + 4) = &CACLMulti::`vftable'{for `IPersistFolder'};
  *((_DWORD *)this + 5) = 1;
  return result;
}
