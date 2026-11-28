/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x1800CD7A0
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1800CE534 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180038A40 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180054DA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const WCHAR *a2)
{
  int v2; // r8d
  signed int v4; // edi
  HSTRING v5; // rbx
  signed int v6; // eax
  __int64 v7; // rax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 50);
  v4 = v2 != 1 ? 0x8000FFFF : 0;
  if ( v2 == 1 )
  {
    v5 = 0LL;
    string = 0LL;
    if ( a2 )
    {
      v6 = Windows::Internal::String::_InitializeHelper(&string, a2);
      v5 = string;
      v4 = v6;
    }
    else
    {
      v4 = -2147467261;
    }
    if ( v4 >= 0 )
    {
      v7 = *((_QWORD *)this + 26);
      string = v5;
      Windows::Internal::String::Initialize((HSTRING *)(*(_QWORD *)v7 + 16LL), &string);
    }
    if ( v5 )
      WindowsDeleteString(v5);
  }
  return (unsigned int)v4;
}
