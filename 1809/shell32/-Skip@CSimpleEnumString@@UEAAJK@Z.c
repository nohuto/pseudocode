/*
 * XREFs of ?Skip@CSimpleEnumString@@UEAAJK@Z @ 0x1805372D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleEnumString::Skip(CSimpleEnumString *this, unsigned int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  __int64 result; // rax
  unsigned __int64 v6; // rax

  v2 = *((_QWORD *)this + 2);
  v3 = -1LL;
  v4 = v2 + a2;
  if ( v4 >= v2 )
    v3 = v4;
  result = v4 < v2 ? 0x80070216 : 0;
  if ( v4 >= v2 )
  {
    v6 = v3;
    if ( v3 > *((_QWORD *)this + 4) )
      v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 2) = v6;
    return v3 > *((_QWORD *)this + 4);
  }
  return result;
}
