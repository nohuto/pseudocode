/*
 * XREFs of ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800FE520
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180047C5C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800EB754 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::GetVersion(CTTFProps *this, unsigned __int16 **a2)
{
  PCWSTR *v2; // rsi
  bool v4; // zf
  int v6; // eax
  const unsigned __int16 *v7; // rcx
  __int64 result; // rax
  WCHAR psz1[12]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PCWSTR *)((char *)this + 136);
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 17) == 0LL;
  wcscpy(psz1, L"Version ");
  if ( !v4
    || (result = CTTFProps::_GetSmartNameString(this, (__int64)a2, 5u, (unsigned __int16 **)this + 17), !(_DWORD)result) )
  {
    v6 = StrCmpNW(psz1, *v2, 8);
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 17);
    if ( !v6 )
      v7 += 8;
    return SHSysAllocString(v7, a2);
  }
  return result;
}
