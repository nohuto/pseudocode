/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800C10A4
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1800BEC50 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDeviceNumberFromPath@@YAJPEBGPEAK@Z @ 0x1800C11F0 (-GetDeviceNumberFromPath@@YAJPEBGPEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  __int64 result; // rax
  WCHAR *v4; // rax
  WCHAR *v5; // rdi
  ULONG v6; // r14d
  const unsigned __int16 *i; // rbx
  CONFIGRET Device_Interface_PropertyW; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  CONFIGRET v12; // eax
  ULONG pulLen; // [rsp+30h] [rbp-20h] BYREF
  BYTE PropertyBuffer; // [rsp+34h] [rbp-1Ch] BYREF
  BYTE v15[3]; // [rsp+35h] [rbp-1Bh] BYREF
  ULONG v16; // [rsp+38h] [rbp-18h] BYREF
  ULONG PropertyBufferSize; // [rsp+3Ch] [rbp-14h] BYREF
  DEVPROPTYPE PropertyType; // [rsp+40h] [rbp-10h] BYREF
  DEVPROPTYPE v19; // [rsp+44h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  v16 = 0;
  result = GetDeviceNumberFromPath(a1, &v16);
  if ( (int)result >= 0 )
  {
    if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
    {
      v9 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7CF,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
        (const char *)0x80004005LL);
    }
    else
    {
      v4 = (WCHAR *)CoTaskMemAlloc(2LL * pulLen);
      v5 = v4;
      if ( v4 )
      {
        if ( CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0LL, v4, pulLen, 1u) )
        {
          v10 = 2009LL;
        }
        else
        {
          v6 = v16;
          for ( i = v5; ; i += v11 + 1 )
          {
            if ( !*i )
              goto LABEL_12;
            v16 = 0;
            if ( (int)GetDeviceNumberFromPath(i, &v16) >= 0 && v6 == v16 )
              break;
            v11 = -1LL;
            do
              ++v11;
            while ( i[v11] );
          }
          PropertyBuffer = 0;
          PropertyBufferSize = 1;
          Device_Interface_PropertyW = CM_Get_Device_Interface_PropertyW(
                                         i,
                                         &DEVPKEY_Storage_Portable,
                                         &PropertyType,
                                         &PropertyBuffer,
                                         &PropertyBufferSize,
                                         0);
          if ( Device_Interface_PropertyW )
          {
            if ( Device_Interface_PropertyW == 37 )
              goto LABEL_12;
            v10 = 2077LL;
          }
          else if ( PropertyType == 17 )
          {
            if ( PropertyBuffer != 0xFF )
            {
LABEL_12:
              v9 = 0;
              goto LABEL_13;
            }
            v15[0] = 0;
            v16 = 1;
            v12 = CM_Get_Device_Interface_PropertyW(i, &DEVPKEY_Storage_System_Critical, &v19, v15, &v16, 0);
            if ( v12 )
            {
              if ( v12 == 37 )
                goto LABEL_26;
              v10 = 2066LL;
            }
            else
            {
              if ( v19 == 17 )
              {
                if ( v15[0] == 0xFF )
                  goto LABEL_12;
LABEL_26:
                *a2 = 1;
                goto LABEL_12;
              }
              v10 = 2057LL;
            }
          }
          else
          {
            v10 = 2072LL;
          }
        }
        v9 = -2147467259;
      }
      else
      {
        v9 = -2147024882;
        v10 = 2002LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\mtptl2.cpp",
        (const char *)v9);
LABEL_13:
      if ( v5 )
        CoTaskMemFree(v5);
    }
    return v9;
  }
  return result;
}
