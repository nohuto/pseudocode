/*
 * XREFs of XwpParseAPSecuritySettings @ 0x18020857C
 * Callers:
 *     XwpParseAPMSMSettings @ 0x180208264 (XwpParseAPMSMSettings.c)
 * Callees:
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180203E88 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18020521C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x1802059E4 (WcFreeDot11MsmSecProfile.c)
 *     XwpParseAPAuthEncryptionPair @ 0x1802086F0 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPSharedKey @ 0x180208868 (XwpParseAPSharedKey.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseAPSecuritySettings(struct IXMLDOMNode *a1, _QWORD *a2, _DWORD *a3)
{
  _QWORD *v6; // rdi
  unsigned int LastError; // ebx
  unsigned int *v8; // rcx
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int SingleNode; // eax
  struct IXMLDOMNode *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IXMLDOMNode *v14; // [rsp+78h] [rbp+48h] BYREF

  v13[1] = (struct IXMLDOMNode *)-2LL;
  v13[0] = 0LL;
  v14 = 0LL;
  if ( a3 )
    *a3 = 0;
  v6 = Xc_Process_user_allocate(0x98uLL);
  if ( !v6 )
  {
    LastError = GetLastError();
    goto LABEL_21;
  }
  LastError = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:authEncryption", v13);
  if ( LastError == 1168 )
    LastError = 1206;
  if ( LastError )
    goto LABEL_22;
  LastError = XwpParseAPAuthEncryptionPair(v13[0]);
  if ( LastError )
    goto LABEL_22;
  v8 = (unsigned int *)v6[3];
  v9 = *v8;
  if ( *v8 == 1 )
  {
    if ( v8[1] == 257 && *((_DWORD *)v6 + 8) == LastError )
      goto LABEL_16;
LABEL_14:
    if ( v9 > 9 )
      goto LABEL_20;
    v10 = 656;
    if ( !_bittest(&v10, v9) )
      goto LABEL_20;
    goto LABEL_16;
  }
  if ( v9 != 2 )
    goto LABEL_14;
LABEL_16:
  SingleNode = XcGetSingleNode(a1, (const OLECHAR *)L"WLANAPProfile:sharedKey", &v14);
  LastError = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode != 1168 )
      goto LABEL_21;
    LastError = 0;
LABEL_20:
    *a2 = v6;
    v6 = 0LL;
LABEL_21:
    if ( !LastError )
      goto LABEL_24;
    goto LABEL_22;
  }
  LastError = XwpParseAPSharedKey(v14);
  if ( !LastError )
    goto LABEL_20;
LABEL_22:
  if ( a3 )
    *a3 = 0;
LABEL_24:
  if ( v6 )
    WcFreeDot11MsmSecProfile(v6);
  if ( v14 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v14->Release)(v14);
  if ( v13[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v13[0]->Release)(v13[0]);
  return LastError;
}
